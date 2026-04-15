#include <stdio.h>

int dp[12881];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (N--) {
        int W, D;
        scanf("%d %d", &W, &D);

        for (int i = M; i >= W; i--)
            dp[i] = max(dp[i], D + dp[i - W]);
    }

    printf("%d", dp[M]);
}
