#include <stdio.h>

int dp[251][251];

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    for (int i = 1; i <= N; i++)
        dp[i][1] = dp[i][i] = 1;

    for (int i = 1; i <= N; i++)
        for (int j = 2; j < i; j++)
            dp[i][j] = dp[i - 1][j - 1] + dp[i - j][j];

    printf("%d", dp[N][K]);
}
