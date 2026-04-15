#include <math.h>
#include <stdio.h>
#include <string.h>

int dp[101][12][12];
int arr[101][12][12];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int distance(int x1, int y1, int x2, int y2)
{
    int dx = x1 - x2;
    int dy = y1 - y2;
    return dx * dx + dy * dy;
}

void solve(int K)
{
    int W, H, T, S;
    scanf("%d %d %d %d", &W, &H, &T, &S);

    memset(dp, 0x7f, sizeof(dp));
    memset(arr, -1, sizeof(arr));

    while (S--) {
        int x, y, t;
        scanf("%d %d %d", &x, &y, &t);

        for (int i = 1; i <= W; i++)
            for (int j = 1; j <= H; j++)
                dp[t][i][j] = min(dp[t][i][j], distance(i, j, x, y));
    }

    arr[1][1][1] = dp[1][1][1];

    for (int t = 1; t < T; t++) {
        for (int i = 1; i <= W; i++) {
            for (int j = 1; j <= H; j++) {
                int cur = arr[t][i][j];
                cur = max(cur, arr[t][i - 1][j]);
                cur = max(cur, arr[t][i + 1][j]);
                cur = max(cur, arr[t][i][j - 1]);
                cur = max(cur, arr[t][i][j + 1]);

                arr[t + 1][i][j] = min(cur, dp[t + 1][i][j]);
            }
        }
    }

    printf("Data Set %d:\n", K);
    printf("%.2f\n", sqrt(arr[T][1][1]));
}

int main(void)
{
    int K;
    scanf("%d", &K);

    for (int i = 1; i <= K; i++)
        solve(i);
}
