#include <math.h>
#include <stdio.h>
#include <string.h>

double dp[2001];

int find(int idx)
{
    for (int i = idx; i >= 1; i--)
        if (dp[i] != dp[idx])
            return i + 1;

    return -1;
}

void solve(int num)
{
    memset(dp, 0, sizeof(dp));

    int N, M, T;
    scanf("%d", &N);

    while (N--) {
        double W;
        scanf("%d %lf", &M, &W);

        for (int i = 2000; i >= M; i--)
            dp[i] = fmax(dp[i], W + dp[i - M]);
    }

    scanf("%d", &T);
    printf("Problem %d: %d seconds scheduled for $%.2f\n", num, find(T), dp[T]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
