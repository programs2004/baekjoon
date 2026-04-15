#include <stdio.h>

long arr[50];

long dfs(long n, long m)
{
    if (n == 0)
        return 1;
    if (m == 1)
        return 0;

    long cnt = 1L << n;
    long len = arr[n - 1];

    if (m <= len + 1)
        return dfs(n - 1, m - 1);
    if (m <= len + 2)
        return cnt;
    if (m <= len * 2 + 2)
        return dfs(n - 1, m - len - 2) + cnt;
    return cnt * 2 - 1;
}

int main(void)
{
    long n, m;
    scanf("%ld %ld", &n, &m);

    arr[0] = 1;
    for (int i = 1; i < n; i++)
        arr[i] = arr[i - 1] * 2 + 3;

    printf("%ld", dfs(n, m));
}
