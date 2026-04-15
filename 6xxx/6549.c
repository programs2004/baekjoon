#include <stdio.h>

int N;
int arr[100000];

long max(long x, long y)
{
    return x > y ? x : y;
}

long min(long x, long y)
{
    return x < y ? x : y;
}

long solve(int lo, int hi)
{
    if (lo == hi)
        return arr[lo];

    int m = (lo + hi) / 2;
    long res = max(solve(lo, m), solve(m + 1, hi));

    long l = m, r = m, h = arr[m];
    while (lo < l || r < hi) {
        if (r < hi && (lo >= l || arr[l - 1] < arr[r + 1])) {
            r++;
            h = min(h, arr[r]);
        } else {
            l--;
            h = min(h, arr[l]);
        }
        res = max(res, h * (r - l + 1));
    }

    return res;
}

int main(void)
{
    while (scanf("%d", &N), N) {
        for (int i = 0; i < N; i++)
            scanf("%d", &arr[i]);
        printf("%ld\n", solve(0, N - 1));
    }
}
