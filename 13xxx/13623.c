#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && b == c)
        puts("*");
    else if (a == b)
        puts("C");
    else if (a == c)
        puts("B");
    else if (b == c)
        puts("A");
}
