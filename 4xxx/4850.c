#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    while (~scanf("%d %d %d %d", &a, &b, &c, &d)) {
        b *= a * (a - 1) / 2;
        printf("%d\n", (b - d) / c ?: a);
    }
}
