#include <stdio.h>
#define M 1000000009

int dp[100001][3];

int main(void)
{
    dp[1][0] = dp[2][1] = dp[3][0] = dp[3][1] = dp[3][2] = 1;

    for (int i = 4; i <= 100000; i++) {
        dp[i][0] = (dp[i - 1][1] + dp[i - 1][2]) % M;
        dp[i][1] = (dp[i - 2][0] + dp[i - 2][2]) % M;
        dp[i][2] = (dp[i - 3][0] + dp[i - 3][1]) % M;
    }

    int m, n;
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &n);
        printf("%d\n", ((dp[n][0] + dp[n][1]) % M + dp[n][2]) % M);
    }
}
