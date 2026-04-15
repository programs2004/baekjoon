#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    while (scanf("%d %d %d %d", &a, &b, &c, &d), a + b + c + d > 0) {
        if (a == 0)
            a = d / (b * c);
        else if (b == 0)
            b = d / (a * c);
        else if (c == 0)
            c = d / (a * b);
        else if (d == 0)
            d = a * b * c;

        printf("%d %d %d %d\n", a, b, c, d);
    }
}
