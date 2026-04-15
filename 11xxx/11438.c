#include <stdio.h>
#include <stdlib.h>

int dp[17][100001];
int *graph[100001], count[100001], depth[100001];

void dfs(int p, int u, int d)
{
    depth[u] = d;

    for (int i = 0; i < count[u]; i++) {
        int v = graph[u][i];
        if (p != v) {
            dp[0][v] = u;
            dfs(u, v, d + 1);
        }
    }
}

int query(int a, int b)
{
    if (depth[a] > depth[b]) {
        int tmp = a;
        a = b;
        b = tmp;
    }

    for (int i = 16; i >= 0; i--)
        if (depth[a] <= depth[dp[i][b]])
            b = dp[i][b];

    if (a == b)
        return a;

    for (int i = 16; i >= 0; i--)
        if (dp[i][a] != dp[i][b]) {
            a = dp[i][a];
            b = dp[i][b];
        }

    return dp[0][a];
}

int main(void)
{
    int N, M;
    scanf("%d", &N);

    for (int i = 0; i < N - 1; i++) {
        int u, v;
        scanf("%d %d", &u, &v);

        graph[u] = realloc(graph[u], count[u] * 4 + 4);
        graph[v] = realloc(graph[v], count[v] * 4 + 4);
        graph[u][count[u]++] = v;
        graph[v][count[v]++] = u;
    }

    dfs(0, 1, 1);

    for (int i = 0; i < 16; i++)
        for (int j = 1; j <= N; j++)
            dp[i + 1][j] = dp[i][dp[i][j]];

    scanf("%d", &M);
    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        printf("%d\n", query(u, v));
    }
}
