#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int head, tail;
    int arr[100000];
} queue_t;

int empty(queue_t *q)
{
    return q->head == q->tail;
}

void push(queue_t *q, int num)
{
    q->arr[q->tail++] = num;
}

int pop(queue_t *q)
{
    return q->arr[q->head++];
}

char *p;

int scan_bin(void)
{
    while (isspace(*p))
        p++;

    int num = 0;
    while (isdigit(*p)) {
        num <<= 1;
        num |= *p++ - '0';
    }

    return num;
}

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

typedef struct {
    int num, idx;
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

void intro_sort(pii arr[], int lo, int hi, int num)
{
    if (hi < lo + 16) {
        insertion_sort(arr, lo, hi);
    } else if (!num) {
        heap_sort(arr, lo, hi);
    } else {
        int p = partition(arr, lo, hi);
        intro_sort(arr, lo, p - 1, num - 1);
        intro_sort(arr, p, hi, num - 1);
    }
}

int binary_search(pii arr[], int n, int num)
{
    int lo = -1, hi = n;
    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (num > arr[mid].num) {
            lo = mid;
        } else if (num < arr[mid].num) {
            hi = mid;
        } else {
            return mid;
        }
    }
    return -1;
}

int arr[100001];
int path[100001];
pii sort[100001];

void trace(int u)
{
    if (u > 0) {
        trace(path[u]);
        printf("%d ", sort[u].idx);
    }
}

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();

    for (int i = 1; i <= n; i++) {
        arr[i] = scan_bin();
        sort[i] = (pii){arr[i], i};
    }

    intro_sort(&sort[1], 0, n - 1, (31 - __builtin_clz(n)) * 2);

    queue_t q = {0};
    int u = binary_search(&sort[1], n, arr[1]) + 1;

    path[u] = -1;
    push(&q, u);

    while (!empty(&q)) {
        int u = pop(&q);
        for (int i = 1; i <= m; i++) {
            int v = binary_search(&sort[1], n, sort[u].num ^ (1 << i - 1)) + 1;
            if (v > 0 && !path[v]) {
                path[v] = u;
                push(&q, v);
            }
        }
    }

    int k = scan_int();

    while (k--) {
        int num = scan_int();
        int idx = binary_search(&sort[1], n, arr[num]) + 1;

        if (path[idx]) {
            trace(idx);
            puts("");
        } else {
            puts("-1");
        }
    }
}
