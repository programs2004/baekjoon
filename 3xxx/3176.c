#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

int dp[17][100001];
pii ln[17][100001];

pii *graph[100001];
int count[100001], depth[100001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

pii sum(pii x, pii y)
{
    return (pii){min(x.x, y.x), max(x.y, y.y)};
}

void dfs(int p, int u, int d)
{
    depth[u] = d;
    dp[0][u] = p;

    for (int i = 0; i < count[u]; i++) {
        int v = graph[u][i].x;
        int w = graph[u][i].y;
        if (p != v) {
            ln[0][v] = (pii){w, w};
            dfs(u, v, d + 1);
        }
    }
}

pii query(int u, int v)
{
    pii res = {1e6, 0};

    if (depth[u] < depth[v]) {
        int tmp = u;
        u = v;
        v = tmp;
    }

    for (int i = 16; i >= 0; i--) {
        if (depth[dp[i][u]] >= depth[v]) {
            res = sum(res, ln[i][u]);
            u = dp[i][u];
        }
    }

    if (u == v)
        return res;

    for (int i = 16; i >= 0; i--) {
        if (dp[i][u] != dp[i][v]) {
            res = sum(res, ln[i][u]);
            res = sum(res, ln[i][v]);

            u = dp[i][u];
            v = dp[i][v];
        }
    }

    res = sum(res, ln[0][u]);
    res = sum(res, ln[0][v]);

    return res;
}

int main(void)
{
    int N, M;
    scanf("%d", &N);

    for (int i = 0; i <= 16; i++)
        for (int j = 1; j <= N; j++)
            ln[i][j].x = 1e6;

    for (int i = 0; i < N - 1; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        graph[u] = realloc(graph[u], sizeof(pii) * (count[u] + 1));
        graph[v] = realloc(graph[v], sizeof(pii) * (count[v] + 1));
        graph[u][count[u]++] = (pii){v, w};
        graph[v][count[v]++] = (pii){u, w};
    }

    dfs(0, 1, 1);

    for (int i = 0; i < 16; i++) {
        for (int j = 1; j <= N; j++) {
            dp[i + 1][j] = dp[i][dp[i][j]];
            ln[i + 1][j] = sum(ln[i][j], ln[i][dp[i][j]]);
        }
    }

    scanf("%d", &M);
    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);

        pii res = query(u, v);
        printf("%d %d\n", res.x, res.y);
    }
}
