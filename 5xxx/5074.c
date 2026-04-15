#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    while (scanf("%d:%d %d:%d", &a, &b, &c, &d), a > 0) {
        a = (a + c) * 60 + b + d;
        b = a / 1440;
        a = a % 1440;

        if (b == 0)
            printf("%02d:%02d\n", a / 60, a % 60);
        else
            printf("%02d:%02d +%d\n", a / 60, a % 60, b);
    }
}
