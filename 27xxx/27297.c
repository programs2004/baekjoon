#include <ctype.h>
#include <stdio.h>

void swap(long *a, long *b)
{
    long tmp = *a;
    *a = *b;
    *b = tmp;
}

void heapify(long arr[], int lo, int hi, int idx)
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

void heap_sort(long arr[], int lo, int hi)
{
    for (int i = (hi + lo) / 2; i >= lo; i--) {
        heapify(arr, lo, hi, i);
    }

    for (int i = hi; i > lo; i--) {
        swap(&arr[lo], &arr[i]);
        heapify(arr, lo, i - 1, lo);
    }
}

void insertion_sort(long arr[], int lo, int hi)
{
    for (int i = lo, j; i < hi; i++) {
        long num = arr[i + 1];
        for (j = i; j >= lo && num < arr[j]; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = num;
    }
}

int partition(long arr[], int lo, int hi)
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
    long num = arr[mid];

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

void sort(long arr[], int lo, int hi, int num)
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

long arr[1000][1000];

long abs(long n)
{
    return n < 0 ? -n : n;
}

long scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    long sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    long num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    int n = scan();
    int m = scan();

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            arr[j][i] = scan();

    long sum = 0;
    for (int i = 0; i < n; i++) {
        sort(arr[i], 0, m - 1, (31 - __builtin_clz(m)) * 2);
        for (int j = 0; j < m; j++)
            sum += abs(arr[i][j] - arr[i][m / 2]);
    }

    printf("%ld\n", sum);
    for (int i = 0; i < n; i++)
        printf("%ld ", arr[i][m / 2]);
}
