#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < (1 << N); i++) {
        int bit = i ^ (i >> 1);
        for (int j = N - 1; j >= 0; j--)
            putchar("OX"[bit >> j & 1]);
        printf("\n");
    }

    for (int i = 0; i < N; i++)
        printf("O");
}
