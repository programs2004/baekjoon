#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int N, B, W;
int arr[20][20];
bool visit[20][20];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

bool check(int x, int y)
{
    return x < 1 || y < 1 || x > N || y > N;
}

int dfs(int x, int y, int *val)
{
    *val |= arr[x][y];
    if (arr[x][y] || visit[x][y])
        return 0;

    int sum = 1;
    visit[x][y] = true;

    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (!check(nx, ny))
            sum += dfs(nx, ny, val);
    }

    return sum;
}

void solve(void)
{
    scanf("%d %d", &B, &W);

    memset(arr, 0, sizeof(arr));
    memset(visit, 0, sizeof(visit));

    int x, y;
    for (int i = 0; i < B; i++) {
        scanf("%d %d", &x, &y);
        arr[x][y] = 1;
    }

    for (int i = 0; i < W; i++) {
        scanf("%d %d", &x, &y);
        arr[x][y] = 2;
    }

    int b = 0;
    int w = 0;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            if (!arr[i][j] && !visit[i][j]) {
                int val = 0;
                int cnt = dfs(i, j, &val);

                if (val == 1)
                    b += cnt;
                if (val == 2)
                    w += cnt;
            }
        }
    }

    if (b > w)
        printf("Black wins by %d\n", b - w);
    else if (w > b)
        printf("White wins by %d\n", w - b);
    else
        printf("Draw\n");
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
