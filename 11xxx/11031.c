#include <stdio.h>
#include <string.h>

long dp[2][3][3000];

long dfs(int a, int b, int c)
{
    if (a == 2 || b == 3)
        return 0;
    if (c == 0)
        return 1;
    if (~dp[a][b][c])
        return dp[a][b][c];

    long sum = 0;
    sum += dfs(a, 0, c - 1);
    sum += dfs(a + 1, 0, c - 1);
    sum += dfs(a, b + 1, c - 1);

    return dp[a][b][c] = sum;
}

int main(void)
{
    memset(dp, -1, sizeof(dp));

    int N;
    while (~scanf("%d", &N))
        printf("%ld\n", dfs(0, 0, N));
}
