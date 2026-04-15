#include <stdio.h>
#include <string.h>

int N, M, K;
int arr[100];
int dp[51][100][1024];

int max(int a, int b)
{
    return a > b ? a : b;
}

int dfs(int a, int b, int c)
{
    if (a == K)
        return 0;
    if (b == N * M)
        return -1e6;
    if (dp[a][b][c] < 1e6)
        return dp[a][b][c];

    int mx = dfs(a, b + 1, c >> 1);
    int mask = 1 | (!!(b % M) << (M - 1));

    if (!(c & mask))
        mx = max(mx, arr[b] + dfs(a + 1, b + 1, (c >> 1) | (1 << (M - 1))));
    return dp[a][b][c] = mx;
}

int main(void)
{
    scanf("%d %d %d", &N, &M, &K);
    for (int i = 0; i < N * M; i++)
        scanf("%d", &arr[i]);

    memset(dp, 63, sizeof(dp));
    printf("%d", dfs(0, 0, 0));
}
