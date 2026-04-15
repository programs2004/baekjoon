#include <stdio.h>
#include <string.h>

int dp[5001];
int arr[50][2];

int max(int x, int y)
{
    return x > y ? x : y;
}

void solve(void)
{
    int N, W;
    scanf("%d %d", &N, &W);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i][0]);
    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i][1]);

    for (int i = 0; i < N; i++)
        for (int j = W; j >= arr[i][0]; j--)
            dp[j] = max(dp[j], arr[i][1] + dp[j - arr[i][0]]);

    printf("%d\n", dp[W]);
    memset(dp, 0, sizeof(dp));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
