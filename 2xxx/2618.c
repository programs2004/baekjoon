#include <stdio.h>
#include <stdlib.h>

struct {
    int x, y;
} arr[1001];

int N, W;
int dp[1001][1001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int distance(int i, int j, int k)
{
    int x1 = arr[i].x, x2 = arr[j].x;
    int y1 = arr[i].y, y2 = arr[j].y;

    if (i == 0)
        x1 = k, y1 = k;
    if (j == 0)
        x2 = k, y2 = k;

    return abs(x2 - x1) + abs(y2 - y1);
}

int solve(int x, int y)
{
    if (x == W || y == W)
        return 0;

    if (dp[x][y])
        return dp[x][y];

    int t = max(x, y) + 1;
    int a = solve(x, t) + distance(y, t, 1);
    int b = solve(t, y) + distance(x, t, N);

    return dp[x][y] = min(a, b);
}

void track(int x, int y)
{
    if (x == W || y == W)
        return;

    int t = max(x, y) + 1;
    int a = solve(x, t) + distance(y, t, 1);
    int b = solve(t, y) + distance(x, t, N);

    if (a < b) {
        puts("1");
        track(x, t);
    } else {
        puts("2");
        track(t, y);
    }
}

int main(void)
{
    scanf("%d %d", &N, &W);
    for (int i = 1; i <= W; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);
    printf("%d\n", solve(0, 0));
    track(0, 0);
}
