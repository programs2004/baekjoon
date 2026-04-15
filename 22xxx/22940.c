#include <stdio.h>

double *ptr[6], arr[6][7];

int find(int r, int n)
{
    for (int i = r; i < n; i++)
        if (ptr[i][r])
            return i;

    return 0;
}

void swap(double **x, double **y)
{
    double *tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        ptr[i] = arr[i];
        for (int j = 0; j <= N; j++)
            scanf("%lf", &ptr[i][j]);
    }

    for (int i = 0; i < N; i++) {
        swap(&ptr[i], &ptr[find(i, N)]);
        for (int j = N; j >= i; j--)
            ptr[i][j] /= ptr[i][i];

        for (int j = 0; j < N; j++) {
            if (i == j)
                continue;
            for (int k = N; k >= i; k--)
                ptr[j][k] -= ptr[i][k] * ptr[j][i];
        }
    }

    for (int i = 0; i < N; i++)
        printf("%.f ", ptr[i][N]);
}
