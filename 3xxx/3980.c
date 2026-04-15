#include <stdbool.h>
#include <stdio.h>

bool check[11];
int arr[11][11];

int max(int x, int y)
{
    return x > y ? x : y;
}

int dfs(int n)
{
    if (n == 11)
        return 0;

    int res = -1e6;
    for (int i = 0; i < 11; i++) {
        if (check[i] || !arr[n][i])
            continue;

        check[i] = true;
        res = max(res, arr[n][i] + dfs(n + 1));
        check[i] = false;
    }

    return res;
}

void solve(void)
{
    for (int i = 0; i < 11; i++)
        for (int j = 0; j < 11; j++)
            scanf("%d", &arr[i][j]);

    printf("%d\n", dfs(0));
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
