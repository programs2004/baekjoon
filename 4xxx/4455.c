#include <stdio.h>
#include <string.h>

char arr[20][20][4][3];

int dx[] = {-1, -1, 0, 0, 1, 1, 0, 0};
int dy[] = {0, 0, 1, 1, 0, 0, -1, -1};

void query(int h, int w, int idx, char pos)
{
    char begin = pos, end;
    int x = (idx - 1) / w;
    int y = (idx - 1) % w;

    while (1) {
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 2; j++)
                if (arr[x][y][i][j] == begin)
                    end = arr[x][y][i][!j];

        int tmp = end - 'A';
        int nx = x + dx[tmp];
        int ny = y + dy[tmp];
        begin = "FEHGBADC"[tmp];

        if (nx < 0 || nx >= h || ny < 0 || ny >= w)
            break;

        x = nx;
        y = ny;
    }

    printf("%d%c is connected to %d%c\n", idx, pos, x * w + y + 1, end);
}

void solve(int h, int w)
{
    memset(arr, 0, sizeof(arr));

    int N;
    while (scanf("%d", &N), N != 0)
        for (int i = 0; getchar() != '\n'; i++)
            scanf("%s", arr[(N - 1) / w][(N - 1) % w][i]);

    static int T = 1;
    printf("Board %d:\n", T++);

    while (1) {
        int idx;
        char pos;
        scanf("%d %c", &idx, &pos);
        query(h, w, idx, pos);
        if (getchar() == '\n')
            break;
    }

    printf("\n");
}

int main(void)
{
    int H, W;
    while (scanf("%d %d", &H, &W), H != 0)
        solve(H, W);
}
