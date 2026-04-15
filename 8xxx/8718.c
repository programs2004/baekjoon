#include <stdio.h>

int main(void)
{
    long m, n;
    scanf("%ld %ld", &m, &n);

    long a = m * 1000;
    long b = n * 7000;
    long c = n * 3500;
    long d = n * 1750;

    long ans = 0;
    if (b <= a && b > ans)
        ans = b;

    if (c <= a && c > ans)
        ans = c;

    if (d <= a && d > ans)
        ans = d;

    printf("%ld", ans);
}
