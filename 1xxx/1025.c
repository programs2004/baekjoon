#include <math.h>
#include <stdio.h>

int N, M;
int arr[9][9];

int max(int x, int y)
{
    return x > y ? x : y;
}

int solve(int x, int y, int dx, int dy)
{
    if (dx == 0 && dy == 0)
        return -1;

    int num = 0, res = -1;
    while (0 <= x && 0 <= y && x < N && y < M) {
        num *= 10;
        num += arr[x][y];

        int q = sqrt(num);
        if (q * q == num)
            res = max(res, num);

        x += dx;
        y += dy;
    }

    return res;
}

int main(void)
{
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            scanf("%1d", &arr[i][j]);

    int res = -1;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            for (int k = -N; k <= N; k++)
                for (int l = -M; l <= M; l++)
                    res = max(res, solve(i, j, k, l));

    printf("%d", res);
}
