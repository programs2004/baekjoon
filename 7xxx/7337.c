#include <stdio.h>
#include <string.h>

int N, M;
int arr[2][100];
int dp[100][100];

int max(int x, int y)
{
    return x > y ? x : y;
}

int dfs(int x, int y)
{
    if (x == N || y == M)
        return 0;
    if (~dp[x][y])
        return dp[x][y];

    int res = max(dfs(x, y + 1), dfs(x + 1, y));
    if (arr[0][x] == arr[1][y])
        return dp[x][y] = res;

    for (int i = y + 1; i < M; i++)
        for (int j = x + 1; j < N; j++)
            if (arr[0][x] == arr[1][i] && arr[1][y] == arr[0][j])
                res = max(res, dfs(j + 1, i + 1) + 2);

    return dp[x][y] = res;
}

void solve(void)
{
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[0][i]);
    for (int i = 0; i < M; i++)
        scanf("%d", &arr[1][i]);

    memset(dp, -1, sizeof(dp));
    printf("%d\n", dfs(0, 0));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
