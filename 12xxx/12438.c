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

int main(void)
{
    int T;
    scanf("%d", &T);

    for (int i = 1; i <= T; i++) {
        long a, b, c;
        scanf("%ld %ld %ld", &a, &b, &c);

        long r = c / gcd(b, c);
        long sum = a * b + c * (a - 1) - (a - 1) / r * c;
        printf("Case #%d: %ld\n", i, (sum + c - 1) / c);
    }
}
