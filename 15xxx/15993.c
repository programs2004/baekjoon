#include <stdio.h>
#define M 1000000009

int dp[100001][2];

int main(void)
{
    dp[1][1] = 1;
    dp[2][0] = 1;
    dp[2][1] = 1;
    dp[3][0] = 2;
    dp[3][1] = 2;
    for (int i = 4; i <= 100000; i++) {
        dp[i][0] = ((dp[i - 1][1] + dp[i - 2][1]) % M + dp[i - 3][1]) % M;
        dp[i][1] = ((dp[i - 1][0] + dp[i - 2][0]) % M + dp[i - 3][0]) % M;
    }

    int m, n;
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &n);
        printf("%d %d\n", dp[n][1], dp[n][0]);
    }
}
