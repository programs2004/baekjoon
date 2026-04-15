#include <stdio.h>

long read(void)
{
    long num;
    scanf("%ld", &num);
    return num;
}

long ceil(long a, long b)
{
    if (a < 0)
        return a / b;
    return (a + b - 1) / b;
}

long floor(long a, long b)
{
    if (a > 0)
        return a / b;
    return (a - b + 1) / b;
}

long gcd(long a, long b)
{
    while (a != 0) {
        long c = a;
        a = b % a;
        b = c;
    }
    return b;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    int x1, y1, x2, y2;
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    long a = 0, b = 0;
    for (int i = 0; i < N; i++)
        a = gcd(a, read());
    for (int i = 0; i < M; i++)
        b = gcd(b, read());

    long x = floor(x2 - 1, a) - ceil(x1 - 1, a) + 1;
    long y = floor(y2 - 1, b) - ceil(y1 - 1, b) + 1;
    printf("%ld", x * y);
}
