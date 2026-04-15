#include <stdio.h>

int max(int a, int b)
{
    return a > b ? a : b;
}

void solve(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    int dp[51] = {0};
    while (N--) {
        int v, w;
        scanf("%d %d", &v, &w);
        for (int i = M; i >= w; i--)
            dp[i] = max(dp[i], dp[i - w] + v);
    }

    printf("%d\n", dp[M]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
