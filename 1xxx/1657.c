#include <stdio.h>
#include <string.h>

int N, M;
char arr[14][15];
int dp[14][14][1 << 14];

int cost[6][6] = {
    {10, 8, 7, 5, 0, 1}, {8, 6, 4, 3, 0, 1}, {7, 4, 3, 2, 0, 1},
    {5, 3, 2, 2, 0, 1},  {0, 0, 0, 0, 0, 0}, {1, 1, 1, 1, 0, 0},
};

int max(int x, int y)
{
    return x > y ? x : y;
}

int dfs(int x, int y, int bit)
{
    if (x == N)
        return 0;
    if (y == M)
        return dfs(x + 1, 0, bit);
    if (bit & 1)
        return dfs(x, y + 1, bit >> 1);
    if (dp[x][y][bit] != -1)
        return dp[x][y][bit];

    int sum = dfs(x, y + 1, bit >> 1);

    if (y < M - 1 && !(bit & 2)) {
        int val = cost[arr[x][y] - 'A'][arr[x][y + 1] - 'A'];
        sum = max(sum, val + dfs(x, y + 1, bit >> 1 | 1));
    }

    if (x < N - 1) {
        int val = cost[arr[x][y] - 'A'][arr[x + 1][y] - 'A'];
        sum = max(sum, val + dfs(x, y + 1, bit >> 1 | (1 << (M - 1))));
    }

    return dp[x][y][bit] = sum;
}

int main(void)
{
    scanf("%d %d", &N, &M);
    for (int i = 0; i < N; i++)
        scanf("%s", arr[i]);

    memset(dp, -1, sizeof(dp));
    printf("%d", dfs(0, 0, 0));
}
