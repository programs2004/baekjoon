#include <stdio.h>
#include <stdlib.h>

long max(long x, long y)
{
    return x > y ? x : y;
}

long min(long x, long y)
{
    return x < y ? x : y;
}

void solve(void)
{
    long N;
    scanf("%ld", &N);

    N = (N + 4) / 5;

    long x = -1;
    long y = -1;

    for (long i = 1; i * i <= N; i++) {
        long j = (N + i - 1) / i;

        long w = i * 44 + 4;
        long h = j * 10 + 2;

        long cur = h * w;
        long area = x * y;

        if (x < 0 || cur < area || (cur == area && labs(h - w) < labs(x - y))) {
            x = h;
            y = w;
        }
    }

    printf("%ld X %ld = %ld\n", max(x, y), min(x, y), x * y);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
