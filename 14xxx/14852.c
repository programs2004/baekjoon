#include <stdio.h>

#define MOD 1000000007

int main(void)
{
    int N;
    scanf("%d", &N);

    long a = 0, b = 1, c = 3;
    for (int i = 0; i < N; i++) {
        long d = (c * 3 + b - a) % MOD;
        a = b;
        b = c;
        c = d;
    }

    printf("%ld", (b - a + MOD) % MOD);
}
