#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    a += d, b += c;
    printf("%d", a < b ? a : b);
}
