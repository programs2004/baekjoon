#include <stdio.h>

int abs(int n)
{
    return n < 0 ? -n : n;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int count(int a, int b)
{
    int pa = __builtin_popcount(a);
    int pb = __builtin_popcount(b);
    if (pa != pb)
        return 1e6;

    int sum = 0;
    while (a > 0) {
        pa = __builtin_ctz(a);
        pb = __builtin_ctz(b);

        a &= ~(1 << pa);
        b &= ~(1 << pb);
        sum += abs(pa - pb);
    }

    return sum;
}

int scan(void)
{
    int num;
    scanf("%d", &num);
    return num;
}

int main(void)
{
    int n = scan();
    int m = scan();

    int a = 0, b = 0;
    for (int i = 0; i < n; i++)
        a = a << 1 | scan();

    for (int i = 0; i < m; i++) {
        int num = scan();
        while (num--)
            b = b << 1 | i & 1;
    }

    printf("%d", min(count(a, b), count(a, ~b & (1 << n) - 1)));
}
