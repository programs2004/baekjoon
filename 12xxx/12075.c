#include <stdio.h>

int dfs(long n, long k, int x)
{
    n = (n - 1) / 2;
    if (k < n)
        return dfs(n, k, 0);
    else if (k > n)
        return dfs(n, k - n - 1, 1);
    else
        return x;
}

void solve(int num)
{
    long k;
    scanf("%ld", &k);

    long n = 1;
    while (n <= k)
        n *= 2;

    printf("Case #%d: %d\n", num, dfs(n - 1, k - 1, 0));
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
