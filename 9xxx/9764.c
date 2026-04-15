#include <stdio.h>
#include <string.h>

int dp[2001][2001];

int dfs(int n, int k)
{
    if (n == 0)
        return 1;
    if (~dp[n][k])
        return dp[n][k];

    int sum = 0;
    for (int i = k + 1; i <= n; i++)
        sum = (sum + dfs(n - i, i)) % 100999;

    return dp[n][k] = sum;
}

int main(void)
{
    memset(dp, -1, sizeof(dp));

    int M, N;
    scanf("%d", &M);

    while (M--) {
        scanf("%d", &N);
        printf("%d\n", dfs(N, 0));
    }
}
