#include <stdio.h>

int main(void)
{
    long n, m;
    scanf("%ld %ld", &n, &m);

    while (m > 0 && (n > 7 || n & 1)) {
        m--;
        n = (n & 1 ? n << 1 : n >> 1) ^ 6;
    }

    if (n == 4)
        m = 0;
    if (n == 2)
        m %= 3;
    if (n == 0)
        m &= 3;

    while (m--)
        n = (n & 1 ? n << 1 : n >> 1) ^ 6;
    printf("%ld", n);
}
