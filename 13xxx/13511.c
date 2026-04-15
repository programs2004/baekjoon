#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

int dp[17][100001];
long cost[100001];

pii *graph[100001];
int count[100001], depth[100001];

void dfs(int p, int u, int d)
{
    depth[u] = d;
    dp[0][u] = p;

    for (int i = 0; i < count[u]; i++) {
        int v = graph[u][i].x;
        int w = graph[u][i].y;
        if (p != v) {
            cost[v] = cost[u] + w;
            dfs(u, v, d + 1);
        }
    }
}

int lca(int u, int v)
{
    if (depth[u] < depth[v]) {
        int tmp = u;
        u = v;
        v = tmp;
    }

    for (int i = 16; i >= 0; i--)
        if (depth[dp[i][u]] >= depth[v])
            u = dp[i][u];

    if (u == v)
        return u;

    for (int i = 16; i >= 0; i--) {
        if (dp[i][u] != dp[i][v]) {
            u = dp[i][u];
            v = dp[i][v];
        }
    }

    return dp[0][u];
}

int go(int u, int k)
{
    for (int i = 16; i >= 0; i--)
        if (k & (1 << i))
            u = dp[i][u];

    return u;
}

long query1(int u, int v)
{
    int r = lca(u, v);
    long A = cost[u] - cost[r];
    long B = cost[v] - cost[r];
    return A + B;
}

int query2(int u, int v, int k)
{
    int r = lca(u, v);
    int A = depth[u] - depth[r];
    int B = depth[v] - depth[r];
    return k > A ? go(v, A + B - k + 1) : go(u, k - 1);
}

int main(void)
{
    int N, M;
    scanf("%d", &N);

    int u, v, w, k;
    for (int i = 0; i < N - 1; i++) {
        scanf("%d %d %d", &u, &v, &w);

        graph[u] = realloc(graph[u], sizeof(pii) * (count[u] + 1));
        graph[v] = realloc(graph[v], sizeof(pii) * (count[v] + 1));
        graph[u][count[u]++] = (pii){v, w};
        graph[v][count[v]++] = (pii){u, w};
    }

    dfs(0, 1, 1);

    for (int i = 0; i < 16; i++)
        for (int j = 1; j <= N; j++)
            dp[i + 1][j] = dp[i][dp[i][j]];

    scanf("%d", &M);

    while (M--) {
        scanf("%d %d %d", &w, &u, &v);
        if (w == 1) {
            printf("%ld\n", query1(u, v));
        } else {
            scanf("%d", &k);
            printf("%d\n", query2(u, v, k));
        }
    }
}
