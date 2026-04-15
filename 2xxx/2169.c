#include <stdio.h>

int dp[1001];
int arr[1001];
int L[1001], R[1001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    L[0] = R[M + 1] = -1e8;

    for (int j = 1; j <= M; j++) {
        scanf("%d", &dp[j]);
        dp[j] += dp[j - 1];
    }

    for (int i = 1; i < N; i++) {
        for (int j = 1; j <= M; j++)
            scanf("%d", &arr[j]);

        for (int j = 1; j <= M; j++)
            L[j] = arr[j] + max(dp[j], L[j - 1]);
        for (int j = M; j >= 1; j--)
            R[j] = arr[j] + max(dp[j], R[j + 1]);

        for (int j = 1; j <= M; j++)
            dp[j] = max(L[j], R[j]);
    }

    printf("%d", dp[M]);
}
