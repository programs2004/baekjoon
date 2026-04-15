#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    int len;
    pii *arr;
} Vec;

void clear(Vec *vec)
{
    vec->len = 0;
}

void push_back(Vec *vec, int v, int w)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = (pii){v, w};
}

typedef struct {
    int len, arr[50001];
} Heap;

int dp[10001];

bool empty(Heap *h)
{
    return !h->len;
}

void swap(Heap *h, int x, int y)
{
    int tmp = h->arr[x];
    h->arr[x] = h->arr[y];
    h->arr[y] = tmp;
}

int compare(Heap *h, int x, int y)
{
    return dp[h->arr[x]] - dp[h->arr[y]];
}

void push(Heap *h, int x)
{
    h->arr[++h->len] = x;
    for (int i = h->len; i > 1 && compare(h, i, i / 2) < 0; i /= 2)
        swap(h, i, i / 2);
}

int pop(Heap *h)
{
    int res = h->arr[1];
    h->arr[1] = h->arr[h->len--];

    int cur = 1;
    while (cur * 2 <= h->len) {
        int lhs = cur * 2;
        int rhs = cur * 2 + 1;
        int next = cur;

        if (compare(h, lhs, next) < 0)
            next = lhs;
        if (rhs <= h->len && compare(h, rhs, next) < 0)
            next = rhs;
        if (cur == next)
            break;

        swap(h, cur, next);
        cur = next;
    }

    return res;
}

Heap heap;
Vec graph[10001];

void solve(int n, int m, int s, int c)
{
    memset(dp, 0x3f, sizeof(dp));
    for (int i = 1; i <= n; i++)
        clear(&graph[i]);

    while (m--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        push_back(&graph[u], v, w);
        push_back(&graph[v], u, w);
    }

    dp[s] = 0;
    push(&heap, s);

    while (!empty(&heap)) {
        int u = pop(&heap);

        for (int i = 0; i < graph[u].len; i++) {
            int v = graph[u].arr[i].v;
            int w = graph[u].arr[i].w;

            if (dp[v] > w + dp[u]) {
                push(&heap, v);
                dp[v] = w + dp[u];
            }
        }
    }

    printf("%d\n", dp[c]);
}

int main(void)
{
    int N, M, S, C;
    while (scanf("%d %d %d %d", &N, &M, &S, &C), N > 0)
        solve(N, M, S, C);
}
