#include <stdbool.h>
#include <stdio.h>

int arr[21][21];

int count(int x, int y, int dx, int dy)
{
    while (arr[x][y] == arr[x - dx][y - dy]) {
        x -= dx;
        y -= dy;
    }

    int cnt = 1;
    while (arr[x][y] == arr[x + dx][y + dy]) {
        cnt++;
        x += dx;
        y += dy;
    }

    return cnt;
}

bool check(int x, int y)
{
    if (count(x, y, 0, 1) == 5)
        return true;
    if (count(x, y, 1, 0) == 5)
        return true;
    if (count(x, y, 1, 1) == 5)
        return true;
    if (count(x, y, 1, -1) == 5)
        return true;
    return false;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        int x, y;
        scanf("%d %d", &x, &y);

        arr[x][y] = i % 2 + 1;

        if (check(x, y)) {
            printf("%d", i);
            return 0;
        }
    }

    puts("-1");
}
