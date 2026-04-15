#include <stdio.h>

int dp[100001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    dp[0] = 1;
    for (int i = 1; i <= N; i++)
        dp[i] = (dp[i - 1] + dp[max(i - K - 1, 0)]) % 5000011;

    printf("%d", dp[N]);
}
