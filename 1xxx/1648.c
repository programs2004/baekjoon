#include <stdio.h>

int dp[2][1 << 14];

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    dp[N * M & 1][0] = 1;

    for (int i = N * M - 1; i >= 0; i--) {
        for (int j = 0; j < (1 << M); j++) {
            int t = i & 1;
            if (j & 1) {
                dp[t][j] = dp[!t][j >> 1];
            } else {
                int sum = dp[!t][(j >> 1) | (1 << (M - 1))];

                if ((i + 1) % M > 0 && !(j & 2))
                    sum += dp[!t][j >> 1 | 1];

                dp[t][j] = sum % 9901;
            }
        }
    }

    printf("%d", dp[0][0]);
}
