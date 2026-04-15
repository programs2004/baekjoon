#include <stdio.h>
#include <string.h>

long arr[50][50];
long res[50][50];

void mul(long A[][50], long B[][50])
{
    long C[50][50] = {0};

    for (int i = 0; i < 50; i++) {
        for (int j = 0; j < 50; j++) {
            for (int k = 0; k < 50; k++)
                C[i][j] += A[i][k] * B[k][j];

            C[i][j] %= 1000003;
        }
    }

    memcpy(A, C, sizeof(C));
}

int main(void)
{
    int N, S, E, T;
    scanf("%d %d %d %d", &N, &S, &E, &T);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int w;
            scanf("%1d", &w);
            if (w == 0)
                continue;

            for (int k = 0; k < w - 1; k++)
                arr[i + N * k][i + N * (k + 1)] = 1;

            arr[i + N * (w - 1)][j] = 1;
        }
    }

    for (int i = 0; i < 50; i++)
        res[i][i] = 1;

    while (T > 0) {
        if (T & 1)
            mul(res, arr);
        mul(arr, arr);
        T /= 2;
    }

    printf("%ld", res[S - 1][E - 1]);
}
