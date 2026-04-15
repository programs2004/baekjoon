#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    pii *arr;
    int len;
} Vec;

int cost[40001];
int depth[40001];
Vec graph[40001];
int dp[16][40001];

void push_back(Vec *vec, int v, int w)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = (pii){v, w};
}

void dfs(int p, int u, int d, int w)
{
    cost[u] = w;
    depth[u] = d;

    for (int i = 0; i < graph[u].len; i++) {
        pii t = graph[u].arr[i];
        if (p != t.v) {
            dp[0][t.v] = u;
            dfs(u, t.v, d + 1, w + t.w);
        }
    }
}

int query(int u, int v)
{
    if (depth[u] > depth[v]) {
        int tmp = u;
        u = v;
        v = tmp;
    }

    for (int i = 15; i >= 0; i--)
        if (depth[u] <= depth[dp[i][v]])
            v = dp[i][v];

    if (u == v)
        return u;

    for (int i = 15; i >= 0; i--) {
        if (dp[i][u] != dp[i][v]) {
            u = dp[i][u];
            v = dp[i][v];
        }
    }

    return dp[0][u];
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N - 1; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        push_back(&graph[u], v, w);
        push_back(&graph[v], u, w);
    }

    dfs(0, 1, 0, 0);

    for (int i = 0; i < 16; i++)
        for (int j = 1; j <= N; j++)
            dp[i + 1][j] = dp[i][dp[i][j]];

    int M;
    scanf("%d", &M);

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        printf("%d\n", cost[u] + cost[v] - cost[query(u, v)] * 2);
    }
}
