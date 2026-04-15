#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    if (a >= b)
        puts("Watermelon");
    else if (a >= c)
        puts("Pomegranates");
    else if (a >= d)
        puts("Nuts");
    else
        puts("Nothing");
}
