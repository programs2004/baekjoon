#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int N, M;
int arr[702][702];
bool visit[702][702];

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

bool dfs(int x, int y)
{
    visit[x][y] = true;

    bool res = true;
    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (arr[nx][ny] < 0)
            continue;

        if (arr[x][y] < arr[nx][ny])
            res = false;
        if (arr[x][y] == arr[nx][ny] && !visit[nx][ny])
            res &= dfs(nx, ny);
    }

    return res;
}

int main(void)
{
    scanf("%d %d", &N, &M);
    memset(arr, -1, sizeof(arr));

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= M; j++)
            scanf("%d", &arr[i][j]);

    int cnt = 0;
    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= M; j++)
            if (!visit[i][j])
                cnt += dfs(i, j);

    printf("%d", cnt);
}
