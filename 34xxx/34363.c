#include <stdio.h>

int main(void)
{
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    if (b <= a * c * 5280.0 / 3600.0)
        puts("MADE IT");
    else
        puts("FAILED TEST");
}
