#include <stdio.h>

int main(void)
{
    long N;
    scanf("%ld", &N);

    long cnt = N;
    for (long p = 2; p * p <= N; p++) {
        if (N % p == 0)
            cnt = cnt / p * (p - 1);
        while (N % p == 0)
            N /= p;
    }

    if (N > 1)
        cnt = cnt / N * (N - 1);

    printf("%ld", cnt);
}
