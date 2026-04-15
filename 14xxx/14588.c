#include <stdio.h>

typedef struct {
    int s, e;
} pii;

pii arr[301];
int dp[301][301];

int min(int a, int b)
{
    return a < b ? a : b;
}

int cross(pii a, pii b)
{
    if (a.s <= b.s && b.s <= a.e)
        return 1;
    if (a.s <= b.e && b.e <= a.e)
        return 1;
    if (b.s <= a.s && a.s <= b.e)
        return 1;
    if (b.s <= a.e && a.e <= b.e)
        return 1;
    return 0;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        scanf("%d %d", &arr[i].s, &arr[i].e);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            if (i != j && cross(arr[i], arr[j]))
                dp[i][j] = 1;
            else
                dp[i][j] = 1e6;

    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if (i != j)
                    dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);

    int m;
    scanf("%d", &m);

    while (m--) {
        int u, v;
        scanf("%d %d", &u, &v);
        printf("%d\n", dp[u][v] < 1e6 ? dp[u][v] : -1);
    }
}
