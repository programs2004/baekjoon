#include <stdbool.h>
#include <stdio.h>

int arr[9][8];
bool used[7][7];

int dfs(int x, int y)
{
    if (x == 8)
        return 1;
    if (y == 7)
        return dfs(x + 1, 0);
    if (arr[x][y] < 0)
        return dfs(x, y + 1);

    int cur = arr[x][y];
    int nx = arr[x + 1][y];
    int ny = arr[x][y + 1];

    int sum = 0;

    if (x != 7 && nx != -1 && !used[nx][cur]) {
        used[nx][cur] = used[cur][nx] = true;
        arr[x][y] = arr[x + 1][y] = -1;

        sum += dfs(x, y + 1);

        arr[x][y] = cur;
        arr[x + 1][y] = nx;
        used[nx][cur] = used[cur][nx] = false;
    }

    if (y != 6 && ny != -1 && !used[cur][ny]) {
        used[ny][cur] = used[cur][ny] = true;
        arr[x][y] = arr[x][y + 1] = -1;

        sum += dfs(x, y + 1);

        arr[x][y] = cur;
        arr[x][y + 1] = ny;
        used[ny][cur] = used[cur][ny] = false;
    }

    return sum;
}

int main(void)
{
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 7; j++)
            scanf("%1d", &arr[i][j]);

    printf("%d", dfs(0, 0));
}
