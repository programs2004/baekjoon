#include <stdio.h>

int n;

int dfs(int x, int arr, int used)
{
    if (x == n * 2)
        return 1;
    if (arr >> x & 1)
        return dfs(x + 1, arr, used);

    int sum = 0;
    for (int i = 1; i <= n && i < n * 2 - x; i++) {
        if (used >> i & 1 || arr >> (x + i + 1) & 1)
            continue;
        sum += dfs(x + 1, arr | 1 << (x + i + 1), used | 1 << i);
    }

    return sum;
}

int main(void)
{
    int a, b;
    scanf("%d %d %d", &n, &a, &b);
    printf("%d", dfs(1, 1 << a | 1 << b, 1 << (b - a - 1)));
}
