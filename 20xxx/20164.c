#include <stdio.h>

typedef struct {
    int min, max;
} pii;

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

pii dfs(int n)
{
    int sum = 0;
    for (int num = n; num > 0; num /= 10)
        sum += num & 1;

    if (n < 10)
        return (pii){sum, sum};

    if (n < 100) {
        pii cur = dfs(n / 10 + n % 10);
        cur.max += sum;
        cur.min += sum;
        return cur;
    }

    pii res = {1e9, -1e9};
    for (int i = 10; i <= n; i *= 10) {
        int a = n % i;
        int m = n / i;

        for (int j = 10; j <= m; j *= 10) {
            int b = m % j;
            int c = m / j;

            pii cur = dfs(a + b + c);
            res.max = max(res.max, cur.max);
            res.min = min(res.min, cur.min);
        }
    }

    res.max += sum;
    res.min += sum;
    return res;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    pii ans = dfs(n);
    printf("%d %d", ans.min, ans.max);
}
