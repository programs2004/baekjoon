#include <stdio.h>
#include <string.h>

int arr[5001];
int dp[5001][5001];
int idx[5001][5001];

void solve(void)
{
    int N;
    scanf("%d", &N);

    memset(idx, 0, sizeof(idx));
    memset(dp, 0x3f, sizeof(dp));

    for (int i = 1; i <= N; i++) {
        scanf("%d", &arr[i]);
        dp[i][i] = 0;
        idx[i][i] = i;
        arr[i] += arr[i - 1];
    }

    for (int i = 1; i <= N; i++) {
        for (int s = 1; s + i <= N; s++) {
            int e = s + i;
            for (int k = idx[s][e - 1]; k <= idx[s + 1][e]; k++) {
                int sum = arr[e] - arr[s - 1] + dp[s][k] + dp[k + 1][e];
                if (dp[s][e] > sum) {
                    dp[s][e] = sum;
                    idx[s][e] = k;
                }
            }
        }
    }

    printf("%d\n", dp[1][N]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
