#include <stdio.h>

int dp[11][101][101];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int dfs(int a, int b, int c)
{
    if (b == c)
        return 0;
    if (a == 0)
        return 1e6;
    if (dp[a][b][c])
        return dp[a][b][c];

    int tmp = 1e6;
    for (int i = b + 1; i <= c; i++)
        tmp = min(tmp, i + max(dfs(a - 1, b, i - 1), dfs(a, i, c)));

    return dp[a][b][c] = tmp;
}

int main(void)
{
    int N, M, K;
    scanf("%d", &N);

    while (N--) {
        scanf("%d %d", &K, &M);
        printf("%d\n", dfs(K, 0, M));
    }
}
