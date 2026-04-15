#include <stdio.h>
#include <string.h>

typedef long Matrix[20][20];

Matrix arr[100];

void mul(Matrix a, Matrix b)
{
    Matrix c = {0};

    for (int i = 0; i < 20; i++)
        for (int j = 0; j < 20; j++)
            for (int k = 0; k < 20; k++)
                c[i][j] = (c[i][j] + a[i][k] * b[k][j]) % 1000000007;

    memcpy(a, c, sizeof(Matrix));
}

int main(void)
{
    int T, N, D;
    scanf("%d %d %d", &T, &N, &D);

    for (int i = 0; i < T; i++) {
        int M;
        scanf("%d", &M);

        while (M--) {
            int u, v, w;
            scanf("%d %d %d", &u, &v, &w);
            arr[i][u - 1][v - 1] = w;
        }
    }

    Matrix res = {0}, tmp = {0};
    for (int i = 0; i < N; i++) {
        res[i][i] = 1;
        tmp[i][i] = 1;
    }

    for (int i = 0; i < T; i++)
        mul(tmp, arr[i]);

    int cnt = D / T;
    while (cnt > 0) {
        if (cnt & 1)
            mul(res, tmp);
        mul(tmp, tmp);
        cnt /= 2;
    }

    for (int i = 0; i < D % T; i++)
        mul(res, arr[i]);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%d ", res[i][j]);
        printf("\n");
    }
}
