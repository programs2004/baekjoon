#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int pos[8];
int arr[8][8];

int max(int x, int y)
{
    return x > y ? x : y;
}

bool check(int x)
{
    for (int i = 0; i < x; i++)
        if (pos[x] == pos[i] || abs(pos[x] - pos[i]) == x - i)
            return false;

    return true;
}

int dfs(int x)
{
    if (x == 8)
        return 0;

    int res = -1e6;
    for (int i = 0; i < 8; i++) {
        pos[x] = i;
        if (check(x))
            res = max(res, arr[x][i] + dfs(x + 1));
    }

    return res;
}

void solve(void)
{
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            scanf("%d", &arr[i][j]);

    printf("%5d\n", dfs(0));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
