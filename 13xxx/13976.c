#include <stdio.h>
#include <string.h>

#define MOD 1000000007

long arr[][2] = {4, -1, 1, 0};
long res[][2] = {1, 0, 0, 1};

void mul(long A[][2], long B[][2])
{
    long C[2][2] = {0};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                C[i][j] += (A[i][k] * B[k][j]) % MOD;
                C[i][j] = (C[i][j] + MOD) % MOD;
            }
        }
    }

    memcpy(A, C, sizeof(C));
}

int main(void)
{
    long N;
    scanf("%ld", &N);

    if (N & 1) {
        printf("0");
        return 0;
    }

    while (N /= 2) {
        if (N & 1)
            mul(res, arr);
        mul(arr, arr);
    }

    printf("%d", (res[0][0] + res[0][1]) % MOD);
}
