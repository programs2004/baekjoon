#include <stdio.h>

char arr[8][8];

int dr[] = {-1, -1, 0, 1, 1, 1, 0, -1};
int dc[] = {0, -1, -1, -1, 0, 1, 1, 1};

void update(int r, int c, int w)
{
    arr[r][c] = w;
    int rev = w ^ 21;

    for (int i = 0; i < 8; i++) {
        int nr = r, nc = c;

        do {
            nr += dr[i];
            nc += dc[i];
        } while (arr[nr][nc] == rev);

        if (arr[nr][nc] != w)
            continue;

        do {
            arr[nr][nc] = w;
            nr -= dr[i];
            nc -= dc[i];
        } while (arr[nr][nc] == rev);
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= 6; i++)
        for (int j = 1; j <= 6; j++)
            arr[i][j] = '.';

    arr[3][3] = arr[4][4] = 'W';
    arr[3][4] = arr[4][3] = 'B';

    for (int i = 0; i < n; i++) {
        int r, c;
        scanf("%d %d", &r, &c);
        update(r, c, i & 1 ? 'W' : 'B');
    }

    for (int i = 1; i <= 6; i++)
        puts(&arr[i][1]);

    int b = 0, w = 0;
    for (int i = 1; i <= 6; i++) {
        for (int j = 1; j <= 6; j++) {
            if (arr[i][j] == 'B')
                b++;
            if (arr[i][j] == 'W')
                w++;
        }
    }

    puts(b > w ? "Black" : "White");
}
