#include <stdbool.h>
#include <stdio.h>

bool check(long r, long t, __uint128_t n)
{
    return r * n * 2 + n * n * 2 - n <= t;
}

void solve(int num)
{
    long r, t;
    scanf("%ld %ld", &r, &t);

    int lo = 0;
    int hi = 1e9;

    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (check(r, t, mid))
            lo = mid;
        else
            hi = mid;
    }

    printf("Case #%d: %d\n", num, lo);
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
