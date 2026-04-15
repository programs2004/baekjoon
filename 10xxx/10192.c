#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char arr[8][10];
bool visit[8][8];

int dx[] = {-1, -1, 1, 1};
int dy[] = {-1, 1, -1, 1};

int max(int x, int y)
{
    return x > y ? x : y;
}

bool check(int mx, int my, int nx, int ny)
{
    if (nx < 0 || ny < 0 || nx > 7 || ny > 7)
        return false;
    return !visit[mx][my] && arr[mx][my] == 'B' && arr[nx][ny] == ' ';
}

int dfs(int x, int y)
{
    int res = 0;
    for (int i = 0; i < 4; i++) {
        int mx = x + dx[i];
        int my = y + dy[i];
        int nx = x + dx[i] * 2;
        int ny = y + dy[i] * 2;
        if (check(mx, my, nx, ny)) {
            visit[mx][my] = true;
            res = max(res, dfs(nx, ny));
        }
    }
    return res + 1;
}

void solve(void)
{
    for (int i = 0; i < 8; i++)
        fgets(arr[i], sizeof(arr[i]), stdin);

    int x, y, cnt = 0;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (arr[i][j] == 'K') {
                memset(visit, 0, sizeof(visit));
                int cur = dfs(i, j) - 1;
                if (cnt < cur) {
                    cnt = cur;
                    x = i;
                    y = j;
                }
            }
        }
    }

    printf("%d %d %d\n", x, y, cnt);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    getchar();

    while (T--)
        solve();
}
