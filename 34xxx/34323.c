#include <stdio.h>

int main(void)
{
    long n, m, s;
    scanf("%ld %ld %ld", &n, &m, &s);

    long a = m * s;
    long b = (m + 1) * s * (100 - n) / 100;
    printf("%ld", a < b ? a : b);
}
