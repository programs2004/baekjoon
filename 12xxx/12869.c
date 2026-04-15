#include <stdio.h>

char dp[61][61][61];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int dfs(int a, int b, int c)
{
    a = max(a, 0);
    b = max(b, 0);
    c = max(c, 0);

    if (!a && !b && !c)
        return 0;
    if (dp[a][b][c])
        return dp[a][b][c];

    int num = dfs(a - 1, b - 3, c - 9);
    num = min(num, dfs(a - 1, b - 9, c - 3));
    num = min(num, dfs(a - 3, b - 1, c - 9));
    num = min(num, dfs(a - 3, b - 9, c - 1));
    num = min(num, dfs(a - 9, b - 1, c - 3));
    num = min(num, dfs(a - 9, b - 3, c - 1));

    return dp[a][b][c] = num + 1;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    int a, b = 0, c = 0;
    scanf("%d %d %d", &a, &b, &c);

    printf("%d", dfs(a, b, c));
}
