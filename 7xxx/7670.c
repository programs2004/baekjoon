#include <stdio.h>
#include <string.h>

int N, M;
long dp[14][1001];

void solve(void)
{
    memset(dp, 0, sizeof(dp));
    dp[0][0] = 1;

    for (int i = 1; i <= N; i++) {
        int num;
        scanf(" d%d", &num);

        for (int j = 1; j <= num; j++)
            for (int k = j; k <= 1000; k++)
                dp[i][k] += dp[i - 1][k - j];
    }

    scanf("%d", &M);

    long sum = 0;
    for (int i = 1; i <= 1000; i++)
        sum += dp[N][i];

    printf("%.5f\n", (double)dp[N][M] / sum);
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
