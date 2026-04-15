#include <stdbool.h>
#include <stdio.h>

int N, M;
int arr[101][71];
bool visit[101][71];

bool dfs(int x, int y)
{
    visit[x][y] = true;

    bool res = true;
    for (int i = 0; i < 9; i++) {
        int nx = x + (i / 3 - 1);
        int ny = y + (i % 3 - 1);
        if (1 <= nx && nx <= N && 1 <= ny && ny <= M) {
            if (arr[x][y] < arr[nx][ny])
                res = false;
            if (arr[x][y] == arr[nx][ny] && !visit[nx][ny])
                res &= dfs(nx, ny);
        }
    }

    return res;
}

int main(void)
{
    scanf("%d %d", &N, &M);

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
