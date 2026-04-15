#include <stdio.h>
#define M 1000000009

int dp[1001][1001];

int main(void)
{
    dp[1][1] = 1;
    dp[2][1] = 1;
    dp[2][2] = 1;
    dp[3][1] = 1;
    dp[3][2] = 2;
    dp[3][3] = 1;
    for (int i = 4; i <= 1000; i++) {
        for (int j = 1; j <= 1000; j++) {
            dp[i][j] = ((dp[i - 1][j - 1] + dp[i - 2][j - 1]) % M + dp[i - 3][j - 1]) % M;
        }
    }

    int T, n, m;
    scanf("%d", &T);
    for (int i = 0; i < T; i++) {
        scanf("%d %d", &n, &m);

        int sum = 0;
        for (int i = 1; i <= m; i++) {
            sum = (sum + dp[n][i]) % M;
        }

        printf("%d\n", sum);
    }
}
