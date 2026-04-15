#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int H, W, S, N;

char str[101];
bool arr[30][30];
bool visit[30][30];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};

void move(void)
{
    int x = 0;
    int y = 0;

    arr[x][y] = true;
    for (int i = 0; str[i]; i++) {
        if (str[i] == 'd' && x > 0)
            x--;
        if (str[i] == 'l' && y > 0)
            y--;
        if (str[i] == 'u' && x < H - 1)
            x++;
        if (str[i] == 'r' && y < W - 1)
            y++;
        arr[x][y] = true;
    }
}

bool check(int x, int y)
{
    if (x < 0 || y < 0 || x >= H || y >= W)
        return false;
    return !arr[x][y] && !visit[x][y];
}

int dfs(int x, int y)
{
    visit[x][y] = true;

    int sum = 1;
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (check(nx, ny))
            sum += dfs(nx, ny);
    }

    return sum;
}

void solve(int num)
{
    memset(arr, 0, sizeof(arr));
    memset(visit, 0, sizeof(visit));
    scanf("%d %d %d %d", &H, &W, &S, &N);

    for (int i = 0; i < N; i++) {
        scanf("%s", str);
        move();
    }

    int cnt = 0;
    for (int i = 0; i < H; i++)
        for (int j = 0; j < W; j++)
            if (check(i, j) && dfs(i, j) >= S)
                cnt++;

    printf("Data Set %d:\n%d\n\n", num, cnt);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
