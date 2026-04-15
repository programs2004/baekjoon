#include <math.h>
#include <stdio.h>
#include <string.h>

double dp[101];
double arr[101];

void solve(int T)
{
    memset(dp, 0, sizeof(dp));
    memset(arr, 0, sizeof(arr));

    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0, j; i < M; i++) {
        double val;
        scanf("%d %lf", &j, &val);
        arr[j] = fmax(arr[j], val);
    }

    dp[0] = 1;

    for (int i = 1; i <= N; i++)
        for (int j = i; j <= N; j++)
            dp[j] = fmax(dp[j], arr[i] * dp[j - i]);

    printf("Data Set %d:\n%.2f\n", T, dp[N]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
