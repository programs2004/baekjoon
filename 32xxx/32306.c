#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int d, e, f;
    scanf("%d %d %d", &d, &e, &f);

    a += b * 2 + c * 3;
    d += e * 2 + f * 3;

    if (a > d)
        printf("1");
    else if (a < d)
        printf("2");
    else
        printf("0");
}
