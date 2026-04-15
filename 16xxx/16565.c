#include <stdio.h>

#define MOD 10007

int dp[53][53];

int mod(int val)
{
    val %= MOD;
    val += MOD;
    val %= MOD;
    return val;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i <= 52; i++)
        dp[i][0] = dp[i][i] = 1;

    for (int i = 1; i <= 52; i++)
        for (int j = 1; j < i; j++)
            dp[i][j] = mod(dp[i - 1][j - 1] + dp[i - 1][j]);

    int sum = 0;
    for (int i = 1; i <= N / 4; i++) {
        int tmp = mod(dp[13][i] * dp[52 - i * 4][N - i * 4]);
        if (i & 1) {
            sum = mod(sum + tmp);
        } else {
            sum = mod(sum - tmp);
        }
    }
}
