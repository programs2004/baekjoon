#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    if (b <= a)
        printf("%d", b * c);
    else
        printf("%d", a * c + (b - a) * d);
}
