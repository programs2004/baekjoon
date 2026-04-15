#include <stdio.h>

int n, m;
int arr[8];

int dfs(int a, int b, int c)
{
    int num[8] = {0};
    for (int i = 1; i <= n; i++) {
        if (i == c)
            continue;
        num[i] = 3 - (arr[i - 1] > 0) - (arr[i + 1] > 0);
    }

    for (int i = 1; i <= n; i++)
        arr[i] -= num[i];

    int sum = 0;
    if (b == 1) {
        int cnt = 0;
        for (int i = 1; i <= n; i++)
            cnt += arr[i] > 0;
        sum = cnt >= m;
    } else {
        sum += dfs(a, b - 1, a);
        if (a > 1)
            sum += dfs(a - 1, b - 1, a - 1);
        if (a < n)
            sum += dfs(a + 1, b - 1, a + 1);
    }

    for (int i = 1; i <= n; i++)
        arr[i] += num[i];
    return sum;
}

int main(void)
{
    int a, b;
    scanf("%d %d %d %d", &n, &a, &b, &m);

    for (int i = 1; i <= n; i++)
        scanf("%d", &arr[i]);

    printf("%d", dfs(a + 1, b, 0));
}
