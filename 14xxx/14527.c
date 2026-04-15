#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int cnt, num;
} pii;

static inline int compare(pii a, pii b)
{
    return a.num - b.num;
}

void swap(pii *a, pii *b)
{
    pii tmp = *a;
    *a = *b;
    *b = tmp;
}

void heapify(pii arr[], int lo, int hi, int idx)
{
    while (1) {
        int cur = idx;
        int lhs = idx * 2 - lo + 1;
        int rhs = idx * 2 - lo + 2;

        if (lhs <= hi && compare(arr[lhs], arr[cur]))
            cur = lhs;
        if (rhs <= hi && compare(arr[rhs], arr[cur]))
            cur = rhs;

        if (cur == idx)
            break;
        swap(&arr[idx], &arr[cur]);
        idx = cur;
    }
}

void heap_sort(pii arr[], int lo, int hi)
{
    for (int i = (hi + lo) / 2; i >= lo; i--) {
        heapify(arr, lo, hi, i);
    }

    for (int i = hi; i > lo; i--) {
        swap(&arr[lo], &arr[i]);
        heapify(arr, lo, i - 1, lo);
    }
}

void insertion_sort(pii arr[], int lo, int hi)
{
    for (int i = lo, j; i < hi; i++) {
        pii num = arr[i + 1];
        for (j = i; j >= lo && compare(num, arr[j]) < 0; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = num;
    }
}

int partition(pii arr[], int lo, int hi)
{
    int mid = (lo + hi) / 2;
    if (compare(arr[lo], arr[mid]) > 0)
        swap(&arr[lo], &arr[mid]);
    if (compare(arr[lo], arr[hi]) > 0)
        swap(&arr[lo], &arr[hi]);
    if (compare(arr[mid], arr[hi]) > 0)
        swap(&arr[mid], &arr[hi]);

    int i = lo + 1;
    int j = hi - 1;
    pii num = arr[mid];

    while (i <= j) {
        while (compare(arr[i], num) < 0)
            i++;
        while (compare(arr[j], num) > 0)
            j--;
        if (i <= j)
            swap(&arr[i++], &arr[j--]);
    }

    return i;
}

void sort(pii arr[], int lo, int hi, int num)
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

char *p;
pii arr[100000];

int scan_int(void)
{
    while (isspace(*p))
        p++;

    int num = 0;
    while (isdigit(*p)) {
        num *= 10;
        num += *p++ - '0';
    }

    return num;
}

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    for (int i = 0; i < n; i++) {
        arr[i].cnt = scan_int();
        arr[i].num = scan_int();
    }

    int max = 0;
    sort(arr, 0, n - 1, (31 - __builtin_clz(n)) * 2);

    int i = 0, j = n - 1;
    while (i <= j) {
        pii a = arr[i];
        pii b = arr[j];

        int num = a.num + b.num;
        if (max < num)
            max = num;

        arr[i].cnt -= b.cnt;
        arr[j].cnt -= a.cnt;

        if (a.cnt <= b.cnt)
            i++;
        if (a.cnt >= b.cnt)
            j--;
    }

    printf("%d", max);
}
