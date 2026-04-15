#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int arr[1000001];
    int len;
} Heap;

int dp[1001];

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
int cost[1001];
int count[1001], graph[1001][1000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    memset(dp, 0x3f, sizeof(dp));

    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        scanf("%d %d", &cost[i], &count[i]);
        for (int j = 0; j < count[i]; j++)
            scanf("%d", &graph[i][j]);
    }

    push(&heap, 1);
    dp[1] = cost[1];

    while (!empty(&heap)) {
        int u = pop(&heap);
        for (int i = 0; i < count[u]; i++) {
            int v = graph[u][i];
            if (dp[v] > dp[u] + cost[v]) {
                push(&heap, v);
                dp[v] = dp[u] + cost[v];
            }
        }
    }

    int res = 0;
    for (int i = 1; i <= N; i++)
        res = max(res, dp[i]);

    printf("%d", res);
}
