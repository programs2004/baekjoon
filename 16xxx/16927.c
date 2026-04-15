#include <stdio.h>

int arr[300][300];

void rotate(int r1, int c1, int r2, int c2)
{
    int tmp = arr[r1][c1];
    for (int c = c1; c < c2; c++)
        arr[r1][c] = arr[r1][c + 1];
    for (int r = r1; r < r2; r++)
        arr[r][c2] = arr[r + 1][c2];
    for (int c = c2; c > c1; c--)
        arr[r2][c] = arr[r2][c - 1];
    for (int r = r2; r > r1; r--)
        arr[r][c1] = arr[r - 1][c1];
    arr[r1 + 1][c1] = tmp;
}

int main(void)
{
    int N, M, R;
    scanf("%d %d %d", &N, &M, &R);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            scanf("%d", &arr[i][j]);

    int r1 = 0;
    int c1 = 0;
    int r2 = N - 1;
    int c2 = M - 1;

    while (r1 < r2 && c1 < c2) {
        int n = r2 - r1;
        int m = c2 - c1;
        int r = R % ((n + m) * 2);

        for (int i = 0; i < r; i++)
            rotate(r1, c1, r2, c2);

        r1++, c1++;
        r2--, c2--;
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            printf("%d ", arr[i][j]);
        printf("\n");
    }
}
