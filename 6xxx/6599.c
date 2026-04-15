#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y, z;
} pii;

int dp[90];
pii arr[90];

int max(int x, int y)
{
    return x > y ? x : y;
}

bool check(int a, int b)
{
    if (arr[a].x < arr[b].x && arr[a].y < arr[b].y)
        return true;
    if (arr[a].x < arr[b].y && arr[a].y < arr[b].x)
        return true;
    return false;
}

int dfs(int n, int idx)
{
    if (~dp[idx])
        return dp[idx];

    int mx = 0;
    for (int i = 0; i < n; i++)
        if (check(i, idx))
            mx = max(mx, arr[i].z + dfs(n, i));

    return dp[idx] = mx;
}

void solve(int n)
{
    memset(dp, -1, sizeof(dp));

    for (int i = 0, j = 0; i < n; i++) {
        int x, y, z;
        scanf("%d %d %d", &x, &y, &z);

        arr[j++] = (pii){x, y, z};
        arr[j++] = (pii){y, z, x};
        arr[j++] = (pii){z, x, y};
    }

    int mx = 0;
    for (int i = 0; i < n * 3; i++)
        mx = max(mx, arr[i].z + dfs(n * 3, i));

    static int T = 1;
    printf("Case %d: maximum height = %d\n", T++, mx);
}

int main(void)
{
    int N;
    while (scanf("%d", &N), N > 0)
        solve(N);
}
