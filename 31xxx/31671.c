#include <ctype.h>
#include <stdio.h>
#include <string.h>

int n, m;
int dp[2001][1001];

int max(int a, int b)
{
    return a > b ? a : b;
}

int dfs(int x, int y)
{
    if (y < 0 || x < y || x + y > n * 2)
        return -1;
    if (dp[x][y] > -2)
        return dp[x][y];

    int res = max(dfs(x + 1, y - 1), dfs(x + 1, y + 1));
    if (~res)
        res = max(res, y);

    return dp[x][y] = res;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    n = scan();
    m = scan();

    memset(dp, 0x80, sizeof(dp));
    dp[n * 2][0] = 0;

    for (int i = 0; i < m; i++) {
        int x = scan();
        int y = scan();
        dp[x][y] = -1;
    }

    printf("%d", dfs(0, 0));
}
