#include <stdio.h>

int main(void)
{
    long a, b, c, d, e;
    scanf("%ld %ld %ld %ld %ld", &a, &b, &c, &d, &e);

    c += a;
    if (e < 1) {
        a = (a + b - 1) / b;
        b = (c + d - 1) / d;
        printf("%ld", a < b ? a : -1);
        return 0;
    }

    int cnt = 0;
    while (a > 0 && b > 0 && a <= c) {
        cnt++;
        a -= b;
        c -= d;
        b -= e;
    }

    printf("%d", a < 1 && c > 0 ? cnt : -1);
}
