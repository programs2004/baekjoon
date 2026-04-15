#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    for (long i = 2; i * i < n * 2; i++) {
        long m = n - i * (i - 1) / 2;
        if (m % i == 0)
            printf("%ld %ld\n", m / i, m / i + i - 1);
    }
}
