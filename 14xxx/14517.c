#include <stdio.h>
#include <string.h>

#define MOD 10007

char str[1001];
int dp[1001][1001];

int dfs(int s, int e)
{
    if (s > e)
        return 0;
    if (s == e)
        return 1;
    if (~dp[s][e])
        return dp[s][e];

    int sum = dfs(s, e - 1) + dfs(s + 1, e) + 1;
    if (str[s] != str[e])
        sum -= dfs(s + 1, e - 1) + 1;

    return dp[s][e] = (sum % MOD + MOD) % MOD;
}

int main(void)
{
    scanf("%s", str);
    memset(dp, -1, sizeof(dp));
    printf("%d", dfs(0, strlen(str) - 1));
}
