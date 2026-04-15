#include <ctype.h>
#include <stdio.h>

typedef struct {
    int s, e;
} pii;

int S[1000001];
int E[1000001];
pii arr[300000];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

static inline int compare(pii a, pii b)
{
    return a.s - b.s ? a.s - b.s : a.e - b.e;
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

int bsearch(pii arr[], int n, pii num)
{
    int lo = 0, hi = n - 1;

    while (lo <= hi) {
        int mid = (lo + hi) / 2;

        int sign = compare(num, arr[mid]);
        if (sign < 0)
            hi = mid - 1;
        else if (sign > 0)
            lo = mid + 1;
        else
            return mid;
    }

    return -1;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    for (int i = 0; i <= 1e6; i++) {
        S[i] = -1;
        E[i] = 1e9;
    }

    int n = scan();
    for (int i = 0; i < n; i++) {
        int s = scan();
        int e = scan();
        arr[i] = (pii){s, e};

        S[s] = max(e, S[s]);
        E[e] = min(s, E[e]);
    }

    sort(arr, 0, n - 1, (31 - __builtin_clz(n)) * 2);

    int m = scan();
    while (m--) {
        int s = scan();
        int e = scan();

        if (e > S[s] || E[e] > s)
            puts("-1");
        else
            puts(~bsearch(arr, n, (pii){s, e}) ? "1" : "2");
    }
}
