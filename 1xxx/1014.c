#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int N, M;
char arr[10][11];
int dp[10][10][1 << 11];

int max(int x, int y)
{
    return x > y ? x : y;
}

bool bounds(int x, int y)
{
    if (x < 0 || x > N - 1)
        return false;
    if (y < 0 || y > M - 1)
        return false;
    return true;
}

bool check(int x, int y, int bit)
{
    if (arr[x][y] != '.')
        return false;
    if (bounds(x, y - 1) && (bit & 1))
        return false;
    if (bounds(x - 1, y - 1) && (bit >> M & 1))
        return false;
    if (bounds(x - 1, y + 1) && (bit >> (M - 2) & 1))
        return false;
    return true;
}

int dfs(int x, int y, int bit)
{
    bit &= (1 << M + 1) - 1;

    if (x == N)
        return 0;
    if (y == M)
        return dfs(x + 1, 0, bit);
    if (~dp[x][y][bit])
        return dp[x][y][bit];

    int res = dfs(x, y + 1, bit << 1);
    if (check(x, y, bit))
        res = max(res, dfs(x, y + 1, bit << 1 | 1) + 1);

    return dp[x][y][bit] = res;
}

void solve(void)
{
    scanf("%d %d", &N, &M);
    for (int i = 0; i < N; i++)
        scanf("%s", arr[i]);

    memset(dp, -1, sizeof(dp));
    printf("%d\n", dfs(0, 0, 0));
}

int main(void)
{
    int C;
    scanf("%d", &C);
    while (C--)
        solve();
}
