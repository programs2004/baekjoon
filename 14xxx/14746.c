#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

char *p;

int abs(int n)
{
    return n < 0 ? -n : n;
}

int scan_int(void)
{
    while (isspace(*p))
        p++;

    int s = 1;
    if (*p == '-') {
        p++;
        s = -1;
    }

    int num = 0;
    while (isdigit(*p)) {
        num *= 10;
        num += *p++ - '0';
    }

    return s * num;
}

void swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void heapify(int arr[], int lo, int hi, int idx)
{
    while (1) {
        int cur = idx;
        int lhs = idx * 2 - lo + 1;
        int rhs = idx * 2 - lo + 2;

        if (lhs <= hi && arr[lhs] > arr[cur])
            cur = lhs;
        if (rhs <= hi && arr[rhs] > arr[cur])
            cur = rhs;

        if (cur == idx)
            break;
        swap(&arr[idx], &arr[cur]);
        idx = cur;
    }
}

void heap_sort(int arr[], int lo, int hi)
{
    for (int i = (hi + lo) / 2; i >= lo; i--) {
        heapify(arr, lo, hi, i);
    }

    for (int i = hi; i > lo; i--) {
        swap(&arr[lo], &arr[i]);
        heapify(arr, lo, i - 1, lo);
    }
}

void insertion_sort(int arr[], int lo, int hi)
{
    for (int i = lo; i < hi; i++) {
        int j, num = arr[i + 1];
        for (j = i; j >= lo && num < arr[j]; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = num;
    }
}

int partition(int arr[], int lo, int hi)
{
    int mid = (lo + hi) / 2;
    if (arr[lo] > arr[mid])
        swap(&arr[lo], &arr[mid]);
    if (arr[lo] > arr[hi])
        swap(&arr[lo], &arr[hi]);
    if (arr[mid] > arr[hi])
        swap(&arr[mid], &arr[hi]);

    int i = lo + 1;
    int j = hi - 1;
    int num = arr[mid];

    while (i <= j) {
        while (arr[i] < num)
            i++;
        while (arr[j] > num)
            j--;
        if (i <= j)
            swap(&arr[i++], &arr[j--]);
    }

    return i;
}

void sort(int arr[], int lo, int hi, int num)
{
    if (hi < lo + 16) {
        insertion_sort(arr, lo, hi);
    } else if (!num) {
        heap_sort(arr, lo, hi);
    } else {
        int p = partition(arr, lo, hi);
        sort(arr, lo, p - 1, num - 1);
        sort(arr, p, hi, num - 1);
    }
}

int A[500000];
int B[500000];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();
    int a = scan_int();
    int b = scan_int();

    for (int i = 0; i < n; i++)
        A[i] = scan_int();
    for (int i = 0; i < m; i++)
        B[i] = scan_int();

    sort(A, 0, n - 1, (31 - __builtin_clz(n)) * 2);
    sort(B, 0, m - 1, (31 - __builtin_clz(n)) * 2);

    int cnt = 0;
    int min = 1e9;

    int i = 0, j = 0;
    while (i < n && j < m) {
        int num = abs(A[i] - B[j]);
        if (min > num) {
            cnt = 0;
            min = num;
        }
        if (min == num)
            cnt++;

        if (A[i] < B[j])
            i++;
        else
            j++;
    }

    printf("%d %d", min + abs(a - b), cnt);
}
