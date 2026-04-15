#include <stdio.h>
#include <string.h>

long dp[1001];

long min(long x, long y)
{
    return x < y ? x : y;
}

int main(void)
{
    memset(dp, 0x3f, sizeof(dp));

    int N, M;
    scanf("%d %d", &N, &M);

    dp[0] = 0;
    while (N--) {
        int W, P;
        scanf("%d %d", &W, &P);

        for (int j = M; j >= 0; j--) {
            int k = min(j, W);
            dp[j] = min(dp[j], dp[j - k] + P + k);
        }
    }

    if (dp[M] > 1e18)
        printf("NIE");
    else
        printf("%ld", dp[M]);
}
