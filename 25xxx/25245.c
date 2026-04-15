#include <stdio.h>

int is_pow(long x)
{
    return (x & -x) == x;
}

int main(void)
{
    long n;
    scanf("%ld", &n);

    if (is_pow(n - 1)) {
        puts("1");
        return 0;
    }

    for (long i = 2; i <= n; i <<= 1) {
        if (is_pow(n - i - 1)) {
            printf("%ld", i + 1);
            return 0;
        }
    }

    puts("impossible");
}
