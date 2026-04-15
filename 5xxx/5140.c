#include <math.h>
#include <stdio.h>
#include <string.h>

double dp[101];
double arr[101];

void solve(int num)
{
    memset(dp, 0, sizeof(dp));

    int N, M, B;
    scanf("%d %d %d", &N, &M, &B);

    while (N--) {
        for (int i = 0; i <= M; i++)
            scanf("%lf", &arr[i]);

        for (int i = B; i >= 0; i--)
            for (int j = 0; j <= i && j <= M; j++)
                dp[i] = fmax(dp[i], arr[j] + dp[i - j]);
    }

    printf("Data Set %d:\n%.2f\n\n", num, dp[B]);
}

int main(void)
{
    int K;
    scanf("%d", &K);
    for (int i = 1; i <= K; i++)
        solve(i);
}
