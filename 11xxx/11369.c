#include <stdio.h>
#include <string.h>

int dp[31][52];

void solve(int n, int p, int q, int j, int k)
{
    dp[0][j + 1] = 1;

    for (int i = 1; i <= k; i++) {
        for (int j = 1; j <= n; j++) {
            dp[i][j] += dp[i - 1][j - 1];
            dp[i][j] += dp[i - 1][j + 1];
        }
    }

    int sum = 0;
    for (int i = p; i <= q; i++)
        sum += dp[k][i + 1];

    printf("%d\n", sum);
    memset(dp, 0, sizeof(dp));
}

int main(void)
{
    int N, P, Q, J, K;
    while (scanf("%d %d %d %d %d", &N, &P, &Q, &J, &K), N > 0)
        solve(N, P, Q, J, K);
}
