#include <stdio.h>

long lsqrt(long n)
{
    long k, m = 0;
    for (int i = 62; i >= 0; i -= 2) {
        m <<= 1, k = m | 1;
        if (k * k <= n >> i)
            m = k;
    }
    return m;
}

int solve(long n, long k)
{
    long m = k - n - 1;
    long d = n * n - m * 4;
    if (d < 0)
        return 0;

    long q = lsqrt(d);
    if (q * q != d)
        return 0;

    return !(n < q || n + q & 1);
}

int main(void)
{
    long n, k;
    scanf("%ld %ld", &n, &k);
    puts(solve(n, k) ? "YES" : "NO");
}
