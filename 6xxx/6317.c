#include <stdio.h>
#include <string.h>

#define INF 1e8

int N, K;
int dp[11][1001];
int count[11][11];
int cost[11][11][30];

int min(int x, int y)
{
    return x < y ? x : y;
}

int dfs(int x, int y)
{
    if (y == K)
        return x != N ? INF : 0;
    if (dp[x][y])
        return dp[x][y];

    int res = INF;
    for (int i = 1; i <= N; i++)
        if (count[x][i])
            res = min(res, (cost[x][i][y % count[x][i]] ?: INF) + dfs(i, y + 1));

    return dp[x][y] = res;
}

void solve(void)
{
    memset(dp, 0, sizeof(dp));

    for (int u = 1; u <= N; u++) {
        for (int v = 1; v <= N; v++) {
            if (u == v)
                continue;

            scanf("%d", &count[u][v]);
            for (int t = 0; t < count[u][v]; t++)
                scanf("%d", &cost[u][v][t]);
        }
    }

    static int T = 1;
    printf("Scenario #%d\n", T++);

    int res = dfs(1, 0);
    if (res < INF)
        printf("The best flight costs %d.\n\n", res);
    else
        printf("No flight possible.\n\n");
}

int main(void)
{
    while (scanf("%d %d", &N, &K), N != 0)
        solve();
}
