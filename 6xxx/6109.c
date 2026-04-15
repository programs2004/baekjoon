#include <stdio.h>

int dp[301];

int main(void)
{
    int N, M, K;
    scanf("%d %d", &N, &M);

    dp[0] = 1;
    while (M--) {
        scanf("%d", &K);
        for (int i = K; i <= N; i++)
            dp[i] += dp[i - K];
    }

    printf("%d", dp[N]);
}
