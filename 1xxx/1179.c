#include <stdio.h>

long dfs(long n, long k)
{
    if (n == 1)
        return 0;
    if (k == 1)
        return n - 1;
    if (n % k)
        return (dfs(n - 1, k) + k) % n;

    long p = n / k;
    long m = dfs(n - p, k);
    return m + m / (k - 1);
}

int main(void)
{
    long N, K;
    scanf("%ld %ld", &N, &K);
    printf("%ld\n", dfs(N, K) + 1);
}
