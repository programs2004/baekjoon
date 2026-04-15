#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int sum = a + b + c + d;
    a = sum - a + 1;
    b = sum - b + 1;
    c = sum - c + 1;
    d = sum - d + 1;

    int max = a;
    if (b > max)
        max = b;
    if (c > max)
        max = c;
    if (d > max)
        max = d;

    printf("%d", max);
}
