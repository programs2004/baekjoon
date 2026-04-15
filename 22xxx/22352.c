#include <stdio.h>
#include <string.h>

int arr[2][32][32];

void dfs(int r, int c, int from, int to)
{
    if (arr[0][r][c] != from)
        return;
    arr[0][r][c] = to;

    dfs(r - 1, c, from, to);
    dfs(r + 1, c, from, to);
    dfs(r, c - 1, from, to);
    dfs(r, c + 1, from, to);
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int k = 0; k < 2; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                scanf("%d", &arr[k][i][j]);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (arr[0][i][j] != arr[1][i][j]) {
                dfs(i, j, arr[0][i][j], arr[1][i][j]);
                i = j = 1e6;
            }
        }
    }

    puts(memcmp(arr[0], arr[1], sizeof(*arr)) ? "NO" : "YES");
}
