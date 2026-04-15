#include <stdio.h>

int len, arr[256];

int pow(int a, int b)
{
    int mul = 1;
    while (b--)
        mul *= a;
    return mul;
}

int check(int num)
{
    while (num > 0) {
        if (num % 10 > 1)
            return 0;
        num /= 10;
    }
    return 1;
}

int contains(int num, int m)
{
    int sum = 0;
    while (num > 0) {
        sum += pow(num % 10, m);
        num /= 10;
    }

    for (int i = 0; i < len; i++)
        if (arr[i] == sum)
            return 1;

    return 0;
}

void dfs(int x, int num, int sum)
{
    if (num == 0) {
        arr[len++] = sum;
        return;
    }

    if (x <= num)
        dfs(x * 10, num, sum);
    dfs(10, num / x, sum + num % x);
}

void solve(void)
{
    int n;
    scanf("%d", &n);

    if (check(n)) {
        puts("Hello, BOJ 2023!");
        return;
    }

    dfs(10, n, len = 0);

    int sum = 0;
    for (int i = 1; i <= 9; i++)
        sum += contains(n, i);

    printf("%d\n", sum);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    while (n--)
        solve();
}
