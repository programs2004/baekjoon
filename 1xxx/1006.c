#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int N, W;
int arr[2][10001];
int dp[2][10000][4][4];

int min(int x, int y)
{
    return x < y ? x : y;
}

int dfs(int x, int y, int s, int e)
{
    if (y == N)
        return (s ^ e) != 3 ? 2e4 : 0;
    if (x == 2)
        return dfs(0, y + 1, s, e);
    if (e & 1)
        return dfs(x + 1, y, s, e >> 1);
    if (~dp[x][y][s][e])
        return dp[x][y][s][e];

    int res = dfs(x + 1, y, s | (!y << x), e >> 1) + 1;
    if (!y)
        res = min(res, dfs(x + 1, y, s, e >> 1));

    if (!x && arr[0][y] + arr[1][y] <= W)
        res = min(res, dfs(x, y + 1, y ? s : 3, e >> 2) + 1);

    if (arr[x][y] + arr[x][y + 1] <= W)
        res = min(res, dfs(x + 1, y, s | (!y << x), e >> 1 | 2) + 1);

    return dp[x][y][s][e] = res;
}

void solve(void)
{
    scanf("%d %d", &N, &W);

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < N; j++)
            scanf("%d", &arr[i][j]);

    arr[0][N] = arr[0][0];
    arr[1][N] = arr[1][0];

    memset(dp, -1, sizeof(dp));
    printf("%d\n", dfs(0, 0, 0, 0));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
