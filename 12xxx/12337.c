#include <stdbool.h>
#include <stdio.h>

int arr[100][100];

bool row(int n, int m, int x, int y)
{
    for (int k = 0; k < m; k++)
        if (arr[x][y] < arr[x][k])
            return false;

    return true;
}

bool col(int n, int m, int x, int y)
{
    for (int k = 0; k < n; k++)
        if (arr[x][y] < arr[k][y])
            return false;

    return true;
}

bool check(int n, int m)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (!row(n, m, i, j) && !col(n, m, i, j))
                return false;

    return true;
}

void solve(int num)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &arr[i][j]);

    printf("Case #%d: %s\n", num, check(n, m) ? "YES" : "NO");
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
