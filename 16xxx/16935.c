#include <stdio.h>
#include <string.h>

int N, M, R;
int arr[100][100];
int tmp[100][100];

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

void turn1(void)
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            tmp[i][j] = arr[N - i - 1][j];
}

void turn2(void)
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            tmp[i][j] = arr[i][M - j - 1];
}

void turn3(void)
{
    swap(&N, &M);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            tmp[i][j] = arr[M - j - 1][i];
}

void turn4(void)
{
    swap(&N, &M);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            tmp[i][j] = arr[j][N - i - 1];
}

void turn5(void)
{
    int n = N / 2;
    int m = M / 2;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            tmp[i][j] = arr[i + n][j];

    for (int i = 0; i < n; i++)
        for (int j = m; j < M; j++)
            tmp[i][j] = arr[i][j - m];

    for (int i = n; i < N; i++)
        for (int j = 0; j < m; j++)
            tmp[i][j] = arr[i][j + m];

    for (int i = n; i < N; i++)
        for (int j = m; j < M; j++)
            tmp[i][j] = arr[i - n][j];
}

void turn6(void)
{
    int n = N / 2;
    int m = M / 2;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            tmp[i][j] = arr[i][j + m];

    for (int i = 0; i < n; i++)
        for (int j = m; j < M; j++)
            tmp[i][j] = arr[i + n][j];

    for (int i = n; i < N; i++)
        for (int j = 0; j < m; j++)
            tmp[i][j] = arr[i - n][j];

    for (int i = n; i < N; i++)
        for (int j = m; j < M; j++)
            tmp[i][j] = arr[i][j - m];
}

void turn(int num)
{
    if (num == 1)
        turn1();
    if (num == 2)
        turn2();
    if (num == 3)
        turn3();
    if (num == 4)
        turn4();
    if (num == 5)
        turn5();
    if (num == 6)
        turn6();
    memcpy(arr, tmp, sizeof(arr));
}

int main(void)
{
    scanf("%d %d %d", &N, &M, &R);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 0; i < R; i++) {
        int num;
        scanf("%d", &num);
        turn(num);
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            printf("%d ", arr[i][j]);
        printf("\n");
    }
}
