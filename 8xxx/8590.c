#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int start, end;
} pii;

pii arr[1000000];
int end[1000001];
int start[1000001];

char *p;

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

static inline int compare(pii a, pii b)
{
    return a.end - b.end ?: a.start - b.start;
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

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        int num = scan_int();
        end[num] = i;
        if (!start[num]) {
            start[num] = i;
        }
    }

    int cnt = 0;
    for (int i = 1; i <= 1e6; i++) {
        if (start[i] > 0) {
            arr[cnt++] = (pii){start[i], end[i]};
        }
    }

    sort(arr, 0, cnt - 1, (31 - __builtin_clz(n)) * 2);

    int cur = 0, ans = 0;
    for (int i = 0; i < cnt; i++) {
        if (arr[i].start > cur) {
            ans++;
            cur = arr[i].end;
        }
    }

    printf("%d", ans);
}
