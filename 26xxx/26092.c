#include <stdio.h>

long factorize(long n)
{
    for (long i = 2; i * i <= n; i++)
        if (n % i == 0)
            return i;

    return n;
}

int main(void)
{
    long a, b;
    scanf("%ld %ld", &a, &b);

    while (a != b) {
        if (a > b)
            a = a / factorize(a);
        else
            b = b / factorize(b);
    }

    printf("%ld", a);
}
