#include <stdio.h>

int main(void)
{
    long a, b, c;
    scanf("%ld %ld %ld", &a, &b, &c);

    a = (a + c - 1) / c;
    b = (b + c - 1) / c;
    printf("%ld", a * b);
}
