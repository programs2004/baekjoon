#include <stdio.h>

long gcd(long a, long b)
{
    while (b > 0) {
        long r = b;
        b = a % b;
        a = r;
    }
    return a;
}

long lcm(long a, long b)
{
    return a * b / gcd(a, b);
}

long min(long x, long y)
{
    return x < y ? x : y;
}

int main(void)
{
    long a, b, L;
    scanf("%ld %ld %ld", &a, &b, &L);

    a = lcm(a, b);
    long c = L + 1;

    for (long i = 1; i * i <= L; i++) {
        if (L % i == 0) {
            if (i < c && lcm(a, i) == L)
                c = min(c, i);
            if (L / i < c && lcm(a, L / i) == L)
                c = min(c, L / i);
        }
    }

    printf("%ld", c <= L ? c : -1);
}
