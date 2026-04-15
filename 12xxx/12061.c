#include <stdio.h>

long max(long x, long y)
{
    return x > y ? x : y;
}

long min(long x, long y)
{
    return x < y ? x : y;
}

void solve(int num)
{
    int n;
    scanf("%d", &n);

    long lo = 0;
    long hi = 1e15;

    for (int i = 0; i < n; i++) {
        long p, k;
        scanf("%ld %ld", &p, &k);

        if (p == 100)
            lo = k;
        lo = max(lo, k * 100 / (p + 1) + 1);
        if (p > 0)
            hi = min(hi, k * 100 / p);
    }

    if (lo != hi)
        lo = -1;
    printf("Case #%d: %ld\n", num, lo);
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
