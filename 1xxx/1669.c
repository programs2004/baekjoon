#include <math.h>
#include <stdio.h>

int main(void)
{
    int x, y;
    scanf("%d %d", &x, &y);

    int d = y - x;
    int q = sqrt(d);

    if (x == y)
        printf("0");
    else if (q * q == d)
        printf("%d", q * 2 - 1);
    else if (d <= q * q + q)
        printf("%d", q * 2);
    else
        printf("%d", q * 2 + 1);
}
