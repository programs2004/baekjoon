#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    long v, w;
} pii;

typedef struct {
    int len;
    pii *arr;
} Vec;

int size(Vec *v)
{
    return v->len;
}

pii at(Vec *v, int idx)
{
    return v->arr[idx];
}

void push_back(Vec *v, pii val)
{
    v->arr = realloc(v->arr, sizeof(pii) * (v->len + 1));
    v->arr[v->len++] = val;
}

typedef struct {
    int len;
    pii arr[300001];
} Heap;

int empty(Heap *h)
{
    return !h->len;
}

int compare(pii a, pii b)
{
    return (a.w > b.w) - (a.w < b.w);
}

pii pop(Heap *h)
{
    pii res = h->arr[1];
    pii num = h->arr[h->len--];

    int pos = 1;
    for (int i = 2; i <= h->len; i *= 2) {
        if (i < h->len && compare(h->arr[i + 1], h->arr[i]) < 0)
            i++;
        if (compare(num, h->arr[i]) <= 0)
            break;
        h->arr[pos] = h->arr[i];
        pos = i;
    }

    h->arr[pos] = num;
    return res;
}

void push(Heap *h, pii val)
{
    int pos = ++h->len;
    while (pos > 1 && compare(val, h->arr[pos / 2]) < 0) {
        h->arr[pos] = h->arr[pos / 2];
        pos /= 2;
    }
    h->arr[pos] = val;
}

long dp[100000];
Vec graph[100000];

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
    int m = scan();

    for (int i = 0; i < n; i++)
        dp[i] = scan();
    dp[n - 1] = 0;

    while (m--) {
        int u = scan();
        int v = scan();
        int w = scan();
        if (dp[u] || dp[v])
            continue;

        push_back(&graph[u], (pii){v, w});
        push_back(&graph[v], (pii){u, w});
    }

    memset(dp, 0x3f, sizeof(dp));
    dp[0] = 0;

    static Heap pq;
    push(&pq, (pii){0});

    while (!empty(&pq)) {
        pii u = pop(&pq);
        if (u.w > dp[u.v])
            continue;

        for (int i = 0; i < size(&graph[u.v]); i++) {
            pii p = at(&graph[u.v], i);
            if (dp[p.v] > p.w + dp[u.v]) {
                dp[p.v] = p.w + dp[u.v];
                push(&pq, (pii){p.v, dp[p.v]});
            }
        }
    }

    printf("%ld", dp[n - 1] < 1e10 ? dp[n - 1] : -1);
}
