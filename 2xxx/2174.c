#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y, i, d;
} pii;

pii arr[101];
int map[101][101];

int dx[4] = {0, -1, 0, 1};
int dy[4] = {1, 0, -1, 0};

int dir(char c)
{
    if (c == 'N')
        return 0;
    if (c == 'W')
        return 1;
    if (c == 'S')
        return 2;
    return 3;
}

int main(void)
{
    int A, B;
    scanf("%d %d", &A, &B);

    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++) {
        char d;
        int x, y;
        scanf("%d %d %c", &x, &y, &d);

        map[x][y] = i;
        arr[i].x = x;
        arr[i].y = y;
        arr[i].i = i;
        arr[i].d = dir(d);
    }

    while (M--) {
        char cmd;
        int i, cnt;
        scanf("%d %c %d", &i, &cmd, &cnt);

        if (cmd == 'L') {
            arr[i].d += cnt;
            arr[i].d %= 4;
        } else if (cmd == 'R') {
            arr[i].d -= cnt;
            arr[i].d %= 4;
            arr[i].d += 4;
            arr[i].d %= 4;
        } else {
            int x = arr[i].x;
            int y = arr[i].y;

            while (cnt--) {
                int nx = x + dx[arr[i].d];
                int ny = y + dy[arr[i].d];

                if (nx < 1 || ny < 1 || nx > A || ny > B) {
                    printf("Robot %d crashes into the wall", arr[i].i);
                    exit(0);
                }

                if (map[nx][ny]) {
                    printf("Robot %d crashes into robot %d", arr[i].i, map[nx][ny]);
                    exit(0);
                }

                map[x][y] = 0;
                map[nx][ny] = arr[i].i;

                x = nx;
                y = ny;
            }

            arr[i].x = x;
            arr[i].y = y;
        }
    }

    printf("OK");
}
