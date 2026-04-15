#include <stdio.h>
#define MOD 1000000007

int pow(long a, long b)
{
    int c = 1;
    while (b > 0) {
        if (b & 1)
            c = (a * c) % MOD;
        a = (a * a) % MOD;
        b /= 2;
    }
    return c;
}

int main(void)
{
    int n, k;
    scanf("%d %d", &n, &k);

    long a = 1, b = 1;
    for (int i = 1; i <= n; i++)
        a = (a * i) % MOD;
    for (int i = 1; i <= k; i++)
        b = (b * i) % MOD;
    for (int i = 1; i <= n - k; i++)
        b = (b * i) % MOD;

    a = a * pow(b, MOD - 2) % MOD;
    printf("%ld", a * pow(2, k - 1) % MOD);
}
