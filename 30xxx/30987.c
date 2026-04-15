#include <stdio.h>

long pow(long n, int x)
{
    long res = 1;
    for (int i = 0; i < x; i++)
        res *= n;
    return res;
}

int main(void)
{
    long x, y;
    scanf("%ld %ld", &x, &y);

    long a, b, c, d, e;
    scanf("%ld %ld %ld %ld %ld", &a, &b, &c, &d, &e);

    printf("%ld",
           a / 3 * (pow(y, 3) - pow(x, 3)) + (b - d) / 2 * (pow(y, 2) - pow(x, 2)) + (c - e) * (pow(y, 1) - pow(x, 1)));
}
