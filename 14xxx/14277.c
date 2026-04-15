#include <stdio.h>

int main(void)
{
    long a, b, c, u, d;
    scanf("%ld %ld %ld %ld %ld", &a, &b, &c, &d, &u);

    long sum = 0;
    if (a <= u)
        sum = (u - a) / b + 1;

    if (d == 1) {
        if (c <= u && (c < a || (c - a) % b))
            sum++;
    } else {
        for (long i = c; i <= u; i *= d)
            if (i < a || (i - a) % b)
                sum++;
    }

    printf("%ld", sum);
}
