#include <stdio.h>

int dp[10001];
int arr[500][2];

int min(int x, int y)
{
    return x < y ? x : y;
}

void solve(void)
{
    int E, F, N;
    scanf("%d %d %d", &E, &F, &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    dp[0] = 0;
    for (int i = 1; i <= F - E; i++)
        dp[i] = 1e9;

    for (int i = 1; i <= F - E; i++)
        for (int j = 0; j < N; j++)
            if (arr[j][1] <= i)
                dp[i] = min(dp[i], arr[j][0] + dp[i - arr[j][1]]);

    if (dp[F - E] == 1e9)
        printf("This is impossible.\n");
    else
        printf("The minimum amount of money in the piggy-bank is %d.\n", dp[F - E]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
