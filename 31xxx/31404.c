#include <stdbool.h>
#include <stdio.h>

int A[64][64];
int B[64][64];
bool map[64][64];

int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

int main(void)
{
    int H, W;
    scanf("%d %d", &H, &W);

    int R, C, D;
    scanf("%d %d %d", &R, &C, &D);

    for (int i = 0; i < H; i++)
        for (int j = 0; j < W; j++)
            scanf("%1d", &A[i][j]);

    for (int i = 0; i < H; i++)
        for (int j = 0; j < W; j++)
            scanf("%1d", &B[i][j]);

    for (int i = 0; i < H; i++)
        for (int j = 0; j < W; j++)
            map[i][j] = true;

    int move = 0;
    int skip = 0;
    int check = 0;

    while (check < 1e6 && R >= 0 && C >= 0 && R < H && C < W) {
        if (map[R][C]) {
            map[R][C] = false;
            D = (D + A[R][C]) % 4;

            move += skip + 1;
            skip = 0;
            check = 0;
        } else {
            D = (D + B[R][C]) % 4;
            skip++;
            check++;
        }

        R += dx[D];
        C += dy[D];
    }

    printf("%d", move);
}
