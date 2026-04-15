#include <stdio.h>

long rev(long x)
{
    long r = 0;
    while (x > 0) {
        r *= 10;
        r += x % 10;
        x /= 10;
    }
    return r;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        long a, b;
        scanf("%ld %ld", &a, &b);

        long sum = rev(a) + rev(b);
        printf("%ld\n", rev(sum));
    }
}
