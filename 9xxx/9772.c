#include <stdio.h>

int main(void)
{
    double a, b;
    while (~scanf("%lf %lf", &a, &b)) {
        if (a > 0 && b > 0)
            puts("Q1");
        else if (a < 0 && b > 0)
            puts("Q2");
        else if (a < 0 && b < 0)
            puts("Q3");
        else if (a > 0 && b < 0)
            puts("Q4");
        else
            puts("AXIS");
    }
}
