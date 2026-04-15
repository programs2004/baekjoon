#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int T, A, B;
int dp[2][5000001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int solve(bool used, int cur)
{
    if (~dp[used][cur])
        return dp[used][cur];

    int mx = cur;
    if (!used)
        mx = max(mx, solve(true, cur / 2));
    if (cur + A <= T)
        mx = max(mx, solve(used, cur + A));
    if (cur + B <= T)
        mx = max(mx, solve(used, cur + B));

    return dp[used][cur] = mx;
}

int main(void)
{
    scanf("%d %d %d", &T, &A, &B);
    memset(dp, -1, sizeof(dp));
    printf("%d\n", solve(false, 0));
}
