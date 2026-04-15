#include <stdbool.h>
#include <stdio.h>

int N;
char arr[4][5];

int max(int x, int y)
{
    return x > y ? x : y;
}

bool until(int x, int y)
{
    return x >= 0 && y >= 0 && x < N && y < N && arr[x][y] != 'X';
}

bool check(int x, int y)
{
    if (arr[x][y] != '.')
        return false;

    for (int i = 0; until(x - i, y); i++)
        if (arr[x - i][y] == 'O')
            return false;
    for (int i = 0; until(x, y - i); i++)
        if (arr[x][y - i] == 'O')
            return false;
    for (int i = 0; until(x + i, y); i++)
        if (arr[x + i][y] == 'O')
            return false;
    for (int i = 0; until(x, y + i); i++)
        if (arr[x][y + i] == 'O')
            return false;

    return true;
}

int dfs(int x, int y)
{
    if (x == N)
        return 0;
    if (y == N)
        return dfs(x + 1, 0);

    int res = dfs(x, y + 1);
    if (check(x, y)) {
        arr[x][y] = 'O';
        res = max(res, dfs(x, y + 1) + 1);
        arr[x][y] = '.';
    }

    return res;
}

int main(void)
{
    while (scanf("%d", &N), N != 0) {
        for (int i = 0; i < N; i++)
            scanf("%s", arr[i]);
        printf("%d\n", dfs(0, 0));
    }
}
