#include <stdio.h>
#include <string.h>

int N, M;
int dp[40][20][20];

int max(int x, int y)
{
    return x > y ? x : y;
}

int dfs(int a, int b, int c)
{
    if (a == N)
        return !b && c == M;
    if (dp[a][b][c] > -1)
        return dp[a][b][c];

    int sum = 0;
    if (b > 0)
        sum += dfs(a + 1, b - 1, max(b - 1, c));
    if (b < M)
        sum += dfs(a + 1, b + 1, max(b + 1, c));

    return dp[a][b][c] = sum;
}

int main(void)
{
    scanf("%d %d", &N, &M);
    memset(dp, -1, sizeof(dp));
    printf("%d", dfs(0, 0, 0));
}
