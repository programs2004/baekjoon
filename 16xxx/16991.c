#include <math.h>
#include <stdio.h>

int x[16], y[16];
double dp[16][1 << 16];

double dist(int u, int v)
{
    int dx = x[u] - x[v];
    int dy = y[u] - y[v];
    return sqrt(dx * dx + dy * dy);
}

double sol(int u, int x, int n)
{
    if (x == (1 << n) - 1)
        return dist(u, 0);
    if (dp[u][x])
        return dp[u][x];

    double m = 1e8;
    for (int v = 0; v < n; v++)
        if (!(x & (1 << v)))
            m = fmin(m, dist(u, v) + sol(v, x | (1 << v), n));

    return dp[u][x] = m;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d %d", x + i, y + i);
}
