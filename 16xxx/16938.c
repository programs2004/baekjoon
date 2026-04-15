#include <stdio.h>

int arr[15];
int n, l, r, x;

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int dfs(int pos, int lo, int hi, int sum)
{
    if (pos == n)
        return l <= sum && sum <= r && hi - lo >= x;

    int res = 0;
    res += dfs(pos + 1, lo, hi, sum);
    res += dfs(pos + 1, min(lo, arr[pos]), max(hi, arr[pos]), sum + arr[pos]);

    return res;
}

int main(void)
{
    scanf("%d %d %d %d", &n, &l, &r, &x);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("%d", dfs(0, 1e8, 0, 0));
}
