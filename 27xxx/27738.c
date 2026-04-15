#include <stdio.h>

int main(void)
{
    long n, m = 0;
    int a, b, c, d, e, f;
    scanf("%ld %d %d %d %d %d %d", &n, &a, &b, &c, &d, &e, &f);

    for (long i = n - n % f + 1; i <= n; i++) {
        if (i % a == 0)
            m += i;
        if (i % b == 0)
            m %= i;
        if (i % c == 0)
            m &= i;
        if (i % d == 0)
            m ^= i;
        if (i % e == 0)
            m |= i;
    }

    printf("%ld", m);
}
