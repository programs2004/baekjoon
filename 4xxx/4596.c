#include <stdio.h>
#include <string.h>

int arr[202];
int dp[2][202];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

void solve(int N, int S, int T)
{
    memset(dp[0], 128, sizeof(dp[0]));
    for (int i = 1; i <= N; i++)
        scanf("%d", &arr[i]);

    dp[0][0] = 0;
    arr[++N] = 0;

    for (int i = 1; i <= T; i++) {
        int t = i & 1;
        memset(dp[t], 128, sizeof(dp[t]));

        for (int j = 1; j <= N; j++)
            for (int k = 1; k <= min(j, S); k++)
                dp[t][j] = max(dp[t][j], arr[j] + dp[!t][j - k]);
    }

    printf("%d\n", dp[T & 1][N]);
}

int main(void)
{
    int N, S, T;
    while (scanf("%d %d %d", &N, &S, &T) > 2)
        solve(N, S, T);
}
