#include <ctype.h>
#include <stdio.h>

typedef struct {
    int u, v, w;
} edge;

typedef struct {
    int len;
    edge arr[500501];
} heap;

int empty(heap *h)
{
    return !h->len;
}

int compare(edge a, edge b)
{
    return a.w - b.w;
}

void insert(heap *h, edge num)
{
    int i = ++h->len;
    while (i > 1 && compare(num, h->arr[i / 2]) < 0) {
        h->arr[i] = h->arr[i / 2];
        i /= 2;
    }
    h->arr[i] = num;
}

edge delete(heap *h)
{
    edge ret = h->arr[1];
    edge num = h->arr[h->len--];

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

heap pq;
int arr[1001];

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

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n = scan();
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int num = scan();
            if (i < j)
                insert(&pq, (edge){i, j, num});
        }
    }

    for (int i = 1; i <= n; i++)
        insert(&pq, (edge){i, n + 1, scan()});

    long sum = 0;
    while (!empty(&pq)) {
        edge p = delete(&pq);
        if (find(p.u) != find(p.v)) {
            sum += p.w;
            merge(p.u, p.v);
        }
    }

    printf("%ld", sum);
}
