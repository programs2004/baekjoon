#include <ctype.h>
#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int u, v, w;
} edge_t;

int compare(edge_t a, edge_t b)
{
    return a.w - b.w;
}

typedef struct {
    int len;
    edge_t arr[100001];
} heap_t;

int empty(heap_t *h)
{
    return !h->len;
}

void push(heap_t *h, edge_t num)
{
    int i = ++h->len;
    while (i > 1 && compare(num, h->arr[i / 2]) < 0) {
        h->arr[i] = h->arr[i / 2];
        i /= 2;
    }
    h->arr[i] = num;
}

edge_t pop(heap_t *h)
{
    edge_t ret = h->arr[1];
    edge_t num = h->arr[h->len--];

    int i = 1;
    while ((i *= 2) <= h->len) {
        if (i < h->len && compare(h->arr[i], h->arr[i + 1]) > 0)
            i++;
        if (compare(num, h->arr[i]) <= 0)
            break;
        h->arr[i / 2] = h->arr[i];
    }

    h->arr[i / 2] = num;
    return ret;
}

char *p;
int arr[100001];

int find(int p)
{
    return arr[p] ? arr[p] = find(arr[p]) : p;
}

void merge(int u, int v)
{
    u = find(u);
    v = find(v);
    if (u > v)
        arr[u] = v;
    if (v > u)
        arr[v] = u;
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

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();

    heap_t pq = {0};
    while (m--) {
        int u = scan_int();
        int v = scan_int();
        int w = scan_int();
        push(&pq, (edge_t){u, v, w});
    }

    int max = 0;
    while (!empty(&pq)) {
        edge_t p = pop(&pq);
        if (find(p.u) != find(p.v)) {
            merge(p.u, p.v);
            if (max < p.w)
                max = p.w;
        }
    }

    printf("%d", max);
}
