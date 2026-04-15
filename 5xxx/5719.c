#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int len, arr[10001];
} Heap;

int dp[500];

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

int N, M;
Heap heap;
int graph[500][500];

void dfs(int u)
{
    for (int v = 0; v < N; v++) {
        if (graph[v][u] && dp[u] == dp[v] + graph[v][u]) {
            dfs(v);
            graph[v][u] = 0;
        }
    }
}

void dijkstra(int s)
{
    memset(dp, 0x3f, sizeof(dp));

    dp[s] = 0;
    push(&heap, s);

    while (!empty(&heap)) {
        int u = pop(&heap);
        for (int v = 0; v < N; v++) {
            int w = graph[u][v];
            if (!w)
                continue;
            if (dp[v] > w + dp[u]) {
                push(&heap, v);
                dp[v] = w + dp[u];
            }
        }
    }
}

void solve(void)
{
    memset(graph, 0, sizeof(graph));

    int S, D;
    scanf("%d %d", &S, &D);

    while (M--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
    }

    dijkstra(S);
    dfs(D);
    dijkstra(S);

    printf("%d\n", dp[D] < 1e8 ? dp[D] : -1);
}

int main(void)
{
    while (scanf("%d %d", &N, &M), N > 0)
        solve();
}
