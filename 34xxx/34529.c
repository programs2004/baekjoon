#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int d, e, f;
    scanf("%d %d %d", &d, &e, &f);

    printf("%d", a * d / 100 + b * e / 50 + c * f / 20);
}
