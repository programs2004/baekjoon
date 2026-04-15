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

void push_back(Vec *vec, int v, int w)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = (pii){v, w};
}

typedef struct {
    int len, arr[1001];
} Heap;

int cost[100];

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
    return cost[h->arr[x]] - cost[h->arr[y]];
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
int dp[100];
Vec graph[100];

int main(void)
{
    memset(dp, 0x3f, sizeof(dp));
    memset(cost, 0x3f, sizeof(cost));

    int M, N;
    scanf("%d %d", &M, &N);

    while (N--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        push_back(&graph[u], v, w);
    }

    push(&heap, 0);
    cost[0] = dp[0] = 0;

    while (!empty(&heap)) {
        int u = pop(&heap);
        for (int i = 0; i < graph[u].len; i++) {
            int v = graph[u].arr[i].v;
            int w = graph[u].arr[i].w;

            if (dp[v] > dp[u] + 1 || (dp[v] == dp[u] + 1 && cost[v] > w + cost[u])) {
                push(&heap, v);
                dp[v] = dp[u] + 1;
                cost[v] = w + cost[u];
            }
        }
    }

    printf("%d", cost[1]);
}
