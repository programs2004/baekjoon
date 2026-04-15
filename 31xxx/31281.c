#include <stdio.h>

int main(void)
{
    long a, b, c;
    scanf("%ld %ld %ld", &a, &b, &c);

    if ((a > b && a < c) || (a < b && a > c))
        printf("%ld", a);
    else if ((b > a && b < c) || (b < a && b > c))
        printf("%ld", b);
    else
        printf("%ld", c);
}
