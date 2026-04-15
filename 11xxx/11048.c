#include <stdio.h>

int dp[1001][1001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            scanf("%d", dp[i] + j);
        }
    }

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            dp[i][j] += max(dp[i][j - 1], dp[i - 1][j]);
        }
    }
}
