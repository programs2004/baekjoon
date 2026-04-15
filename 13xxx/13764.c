#include <stdio.h>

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

int arr[100001];

int main(void)
{
    int m, n, k;
    scanf("%d %d %d", &m, &n, &k);

    int a, b;
    scanf("%d %d %d", &a, &b, &arr[1]);

    for (int i = 2; i <= n; i++) {
        arr[i] = ((long)a * arr[i - 1] + b) % (k + 1);
    }

    sort(arr, 0, n, (31 - __builtin_clz(n)) * 2);

    while (m--) {
        int num;
        scanf("%d", &num);

        int len = 0;
        while (len <= n && arr[len] < num) {
            len++;
        }

        int max = 0;
        for (int i = 1; i < len; i++) {
            int cur = arr[i] - arr[i - 1] - 1;
            if (cur > max)
                max = cur;
        }

        if (arr[len - 1] < num - 1) {
            int cur = num - arr[len - 1] - 1;
            if (cur > max)
                max = cur;
        }

        printf("%d\n", max);
    }
}
