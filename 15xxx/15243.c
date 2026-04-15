#include <stdio.h>

#define MOD 1000000007

int main(void)
{
    int N;
    scanf("%d", &N);

    long a = 1, b = 3;
    for (int i = 0; i < N / 2; i++) {
        long c = b * 4 - a + MOD;
        a = b % MOD;
        b = c % MOD;
    }

    printf("%ld", N & 1 ? 0 : a);
}
