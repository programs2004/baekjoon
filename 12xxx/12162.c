#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int arr[5];

long check(int b, int n, long val)
{
    long sum = 0;
    for (int i = 0; i < b; i++)
        sum += val / arr[i] + 1;
    return sum < n;
}

int find(int b, int n, long val)
{
    long sum = 0;
    for (int i = 0; i < b; i++)
        sum += (val - 1) / arr[i] + 1;

    for (int i = 0; i < b; i++) {
        if (val % arr[i])
            continue;
        if (++sum == n)
            return i + 1;
    }

    return b;
}

void solve(int num)
{
    int b, n;
    scanf("%d %d", &b, &n);

    for (int i = 0; i < b; i++)
        scanf("%d", &arr[i]);

    long lo = 0;
    long hi = 1e12;

    while (lo + 1 < hi) {
        long mid = (lo + hi) / 2;
        if (check(b, n, mid))
            lo = mid;
        else
            hi = mid;
    }

    printf("Case #%d: %d\n", num, find(b, n, hi));
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
