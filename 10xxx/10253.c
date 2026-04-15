#include <stdio.h>

int gcd(int m, int n)
{
    return n ? gcd(n, m % n) : m;
}

void solve(void)
{
    int m, n, k;
    scanf("%d %d", &m, &n);

    while (m > 1) {
        k = (m + n - 1) / m;
        m = m * k - n;
        n *= k;

        k = gcd(m, n);
        m /= k;
        n /= k;
    }

    printf("%d\n", n);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
