#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int idx;
int arr[8000];

int R, C;
int map[202][202];

int dr[] = {4, 6, 6, 0, 0, 2, 2, 4};
int dx[] = {1, 0, -1, -1, -1, 0, 1, 1};
int dy[] = {-1, -1, -1, 0, 1, 1, 1, 0};

int fill(int x, int y, int val)
{
    if (map[x][y] != 1)
        return 0;
    map[x][y] = val;

    int sum = 1;
    for (int i = 0; i < 8; i++)
        sum += fill(x + dx[i], y + dy[i], val);

    return sum;
}

void next(int *x, int *y, int *d)
{
    int nx, ny;

    do {
        *d = (*d + 1) % 8;
        nx = *x + dx[*d];
        ny = *y + dy[*d];
    } while (!map[nx][ny]);

    *x = nx;
    *y = ny;
    *d = dr[*d];
}

int count(int sx, int sy)
{
    int sd = 0;
    next(&sx, &sy, &sd);

    int x = sx;
    int y = sy;
    int d = sd;
    int cnt = 0;

    do {
        cnt++;
        next(&x, &y, &d);
    } while (x != sx || y != sy || d != sd);

    return cnt;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

void solve(void)
{
    idx = 0;

    for (int i = 1; i <= R; i++)
        for (int j = 1; j <= C; j++)
            scanf("%1d", &map[i][j]);

    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            if (fill(i, j, 2) > 4) {
                arr[idx++] = count(i, j);
                fill(i, j, 0);
            }
        }
    }

    qsort(arr, idx, sizeof(int), compare);

    static int T = 1;
    printf("Case %d\n", T++);

    if (idx < 1) {
        printf("no objects found\n");
    } else {
        for (int i = 0; i < idx; i++)
            printf("%d ", arr[i]);
        printf("\n");
    }
}

int main(void)
{
    while (scanf("%d %d", &R, &C), R != 0)
        solve();
}
