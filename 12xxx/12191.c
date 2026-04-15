#include <stdbool.h>
#include <stdio.h>
#include <string.h>

char arr[302][302];
bool visit[302][302];

int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

int count(int x, int y)
{
    int cnt = 0;
    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (arr[nx][ny] == '*')
            cnt++;
    }
    return cnt;
}

bool check(int x, int y)
{
    return !visit[x][y] && arr[x][y] == '.';
}

void dfs(int x, int y)
{
    visit[x][y] = true;
    if (count(x, y))
        return;

    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (check(nx, ny))
            dfs(nx, ny);
    }
}

void solve(int num)
{
    memset(arr, 0, sizeof(arr));
    memset(visit, 0, sizeof(visit));

    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        scanf("%s", &arr[i][1]);

    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (check(i, j) && !count(i, j)) {
                cnt++;
                dfs(i, j);
            }
        }
    }

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            if (check(i, j))
                cnt++;

    printf("Case #%d: %d\n", num, cnt);
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
