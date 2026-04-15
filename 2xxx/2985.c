#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a + b == c)
        printf("%d+%d=%d", a, b, c);
    else if (a - b == c)
        printf("%d-%d=%d", a, b, c);
    else if (a * b == c)
        printf("%d*%d=%d", a, b, c);
    else if (b != 0 && a / b == c && a % b == 0)
        printf("%d/%d=%d", a, b, c);
    else if (a == b + c)
        printf("%d=%d+%d", a, b, c);
    else if (a == b - c)
        printf("%d=%d-%d", a, b, c);
    else if (a == b * c)
        printf("%d=%d*%d", a, b, c);
    else if (c != 0 && a == b / c && b % c == 0)
        printf("%d=%d/%d", a, b, c);
}
