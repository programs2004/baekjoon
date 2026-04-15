#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int arr[12][12];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int dfs(int x, int y)
{
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (arr[nx][ny] == arr[x][y] + 1)
            return dfs(nx, ny) + 1;
    }
    return 1;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

void solve(int num)
{
    int s;
    scanf("%d", &s);

    memset(arr, 0, sizeof(arr));
    for (int i = 1; i <= s; i++)
        for (int j = 1; j <= s; j++)
            scanf("%d", &arr[i][j]);

    int mx = 0;
    int mn = 100;

    for (int i = 1; i <= s; i++) {
        for (int j = 1; j <= s; j++) {
            int val = dfs(i, j);
            if (mx < val) {
                mx = val;
                mn = arr[i][j];
            }
            if (mx == val)
                mn = min(mn, arr[i][j]);
        }
    }

    printf("Case #%d: %d %d\n", num, mn, mx);
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
