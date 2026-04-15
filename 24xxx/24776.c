#include <stdio.h>
#include <string.h>
#include <sys/mman.h>
#include <sys/stat.h>

void swap(char **a, char **b)
{
    char *tmp = *a;
    *a = *b;
    *b = tmp;
}

void heapify(char *arr[], int lo, int hi, int idx)
{
    while (1) {
        int cur = idx;
        int lhs = idx * 2 - lo + 1;
        int rhs = idx * 2 - lo + 2;

        if (lhs <= hi && strcmp(arr[lhs], arr[cur]))
            cur = lhs;
        if (rhs <= hi && strcmp(arr[rhs], arr[cur]))
            cur = rhs;

        if (cur == idx)
            break;
        swap(&arr[idx], &arr[cur]);
        idx = cur;
    }
}

void heap_sort(char *arr[], int lo, int hi)
{
    for (int i = (hi + lo) / 2; i >= lo; i--) {
        heapify(arr, lo, hi, i);
    }

    for (int i = hi; i > lo; i--) {
        swap(&arr[lo], &arr[i]);
        heapify(arr, lo, i - 1, lo);
    }
}

void insertion_sort(char *arr[], int lo, int hi)
{
    for (int i = lo, j; i < hi; i++) {
        char *num = arr[i + 1];
        for (j = i; j >= lo && strcmp(num, arr[j]) < 0; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = num;
    }
}

int partition(char *arr[], int lo, int hi)
{
    int mid = (lo + hi) / 2;
    if (strcmp(arr[lo], arr[mid]) > 0)
        swap(&arr[lo], &arr[mid]);
    if (strcmp(arr[lo], arr[hi]) > 0)
        swap(&arr[lo], &arr[hi]);
    if (strcmp(arr[mid], arr[hi]) > 0)
        swap(&arr[mid], &arr[hi]);

    int i = lo + 1;
    int j = hi - 1;
    char *num = arr[mid];

    while (i <= j) {
        while (strcmp(arr[i], num) < 0)
            i++;
        while (strcmp(arr[j], num) > 0)
            j--;
        if (i <= j)
            swap(&arr[i++], &arr[j--]);
    }

    return i;
}

void sort(char *arr[], int lo, int hi, int num)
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

char *arr[100000];

int main(void)
{
    struct stat st;
    fstat(0, &st);
    char *p = mmap(0, st.st_size, 3, 2, 0, 0);

    int n = 0;
    while (*p != '*') {
        arr[n++] = p;
        while (*p != '\n')
            p++;
        *p++ = 0;
    }

    sort(arr, 0, n - 1, (31 - __builtin_clz(n)) * 2);

    int cnt = 1;
    int idx = 0;
    int max = 0;

    for (int i = 0; i < n; i++) {
        if (i == n - 1 || strcmp(arr[i], arr[i + 1])) {
            if (max < cnt) {
                idx = i;
                max = cnt;
            } else if (max == cnt) {
                idx = -1;
            }
            cnt = 1;
        } else {
            cnt++;
        }
    }

    puts(~idx ? arr[idx] : "Runoff!");
}
