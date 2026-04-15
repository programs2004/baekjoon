#include <stdio.h>
#include <string.h>

int N;
int arr[31][31];
int dp[31][31][31];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int dfs(int x, int y, int z)
{
    int cur = max(max(x, y), z);

    if (cur == N)
        return 0;
    if (dp[x][y][z])
        return dp[x][y][z];

    int res = 1e6;
    int next = cur + 1;

    res = min(res, arr[x][next] + dfs(next, y, z));
    res = min(res, arr[y][next] + dfs(x, next, z));
    res = min(res, arr[z][next] + dfs(x, y, next));

    return dp[x][y][z] = res;
}

void solve(void)
{
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        for (int j = i + 1; j <= N; j++) {
            scanf("%d", &arr[i][j]);
            arr[j][i] = arr[i][j];
        }
    }

    memset(dp, 0, sizeof(dp));
    printf("%d\n", dfs(1, 1, 1));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
