#include <stdio.h>

int n, m;
int arr[50][50];

int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

int check(int r, int c)
{
    return r < 0 || c < 0 || r >= n || c >= m || arr[r][c] == 1;
}

int dfs(int r, int c, int d)
{
    arr[r][c] = 2;

    for (int i = 0; i < 4; i++) {
        int nd = (d - i + 3) % 4;
        int nr = r + dx[nd];
        int nc = c + dy[nd];
        if (!check(nr, nc) && !arr[nr][nc])
            return dfs(nr, nc, nd) + 1;
    }

    int nr = r - dx[d];
    int nc = c - dy[d];
    if (!check(nr, nc))
        return dfs(nr, nc, d);

    return 1;
}

int main(void)
{
    scanf("%d %d", &n, &m);

    int r, c, d;
    scanf("%d %d %d", &r, &c, &d);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &arr[i][j]);

    printf("%d", dfs(r, c, d));
}
