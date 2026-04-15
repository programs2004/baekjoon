#include <stdio.h>

int d[8], w[8];

int max(int a, int b)
{
    return a > b ? a : b;
}

int dfs(int m, int n)
{
    if (m == n)
        return 0;
    if (d[m] < 1)
        return dfs(m + 1, n);

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (i == m || d[i] < 1)
            continue;

        d[i] -= w[m], d[m] -= w[i];
        cnt = max(cnt, dfs(m + 1, n) + (d[i] < 1) + (d[m] < 1));
        d[i] += w[m], d[m] += w[i];
    }

    return cnt;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d %d", &d[i], &w[i]);

    printf("%d", dfs(0, n));
}
