#include <stdio.h>
#include <string.h>
#define MOD 1000000007

int n, m;
int dp[300][1 << 18];

int dfs(int pos, int bit)
{
    if (pos == m * n)
        return 1;
    if (~dp[pos][bit])
        return dp[pos][bit];

    int sum = dfs(pos + 1, bit >> 1);
    if (!(pos % m) || !(bit & 1) || !(bit & 2) || !(bit >> m)) {
        sum += dfs(pos + 1, bit >> 1 | 1 << m);
    }

    return dp[pos][bit] = sum % MOD;
}

int main(void)
{
    scanf("%d %d", &n, &m);
    if (m > n) {
        int tmp = m;
        m = n;
        n = tmp;
    }

    memset(dp, -1, sizeof(dp));
    printf("%d", dfs(0, 0));
}
