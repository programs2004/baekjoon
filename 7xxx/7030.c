#include <stdio.h>

int dp[101][101];
int arr[101][101];

int max(int x, int y)
{
    return x > y ? x : y;
}

void trace(int x, int y)
{
    if (x < 1 || y < 1)
        return;

    if (dp[x][y] != dp[x][y - 1]) {
        trace(x - 1, y - 1);
        printf("%d ", y);
    } else {
        trace(x, y - 1);
    }
}

int main(void)
{
    int F, V;
    scanf("%d %d", &F, &V);

    for (int i = 1; i <= F; i++)
        for (int j = 1; j <= V; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 1; i <= F; i++)
        dp[i][0] = -1e6;

    for (int i = 1; i <= F; i++)
        for (int j = 1; j <= V; j++)
            dp[i][j] = max(dp[i][j - 1], arr[i][j] + dp[i - 1][j - 1]);

    printf("%d\n", dp[F][V]);
    trace(F, V);
}
