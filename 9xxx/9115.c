#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#define N 1010000

bool dp[N + 1];

void solve(void)
{
    dp[0] = true;

    for (int i = 0; i < 4; i++) {
        int k;
        scanf("%d", &k);
        for (int j = k; j <= N; j++)
            dp[j] |= dp[j - k];
    }

    int cnt = 0;
    int max = -1;

    for (int i = 1; i <= 1e6; i++) {
        if (!dp[i]) {
            cnt++;
            max = i;
        }
    }

    for (int i = 1e6 + 1; i <= N; i++)
        if (!dp[i])
            max = -1;

    memset(dp, 0, sizeof(dp));
    printf("%d\n%d\n", cnt, max);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
