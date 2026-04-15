#include <stdio.h>

int main(void)
{
    long n, m;
    scanf("%ld %ld", &n, &m);

    long lo = m, hi = m;
    while (hi < n) {
        lo = lo * 2 - 1;
        hi = hi * 2 + 1;
    }

    puts(lo > n || n > hi ? "NO" : "YES");
}
