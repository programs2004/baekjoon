#include <stdio.h>

int M, N;
int arr[10][100];

int sign(int x)
{
    return (x > 0) - (x < 0);
}

int check(int x, int y)
{
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            int a = sign(arr[x][i] - arr[x][j]);
            int b = sign(arr[y][i] - arr[y][j]);
            if (a != b)
                return 0;
        }
    }
    return 1;
}

int main(void)
{
    scanf("%d %d", &M, &N);

    for (int i = 0; i < M; i++)
        for (int j = 0; j < N; j++)
            scanf("%d", &arr[i][j]);

    int sum = 0;
    for (int i = 0; i < M; i++)
        for (int j = i + 1; j < M; j++)
            sum += check(i, j);

    printf("%d", sum);
}
