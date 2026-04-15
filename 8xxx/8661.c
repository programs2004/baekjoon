#include <stdio.h>

int main(void)
{
    long a, b, c;
    scanf("%ld %ld %ld", &a, &b, &c);

    a %= b + c;
    putchar("01"[a < b]);
}
