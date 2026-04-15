#include <stdio.h>

int ilog(int a, int b)
{
    int c = 0;
    while (b > 0) {
        c++;
        b /= a;
    }
    return c - 1;
}

int is_prime(int num)
{
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
            return 0;

    return 1;
}

void solve(int num)
{
    int n;
    scanf("%d", &n);

    int sum = n > 1;
    for (int i = 2; i <= n; i++)
        if (is_prime(i))
            sum += ilog(i, n) - 1;

    printf("Case #%d: %d\n", num, sum);
}

int main(void)
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
        solve(i);
}
