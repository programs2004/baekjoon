#include <stdio.h>

int main(void)
{
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    double pi = 3.14159;
    if (b * c <= a * pi)
        puts("YES");
    else
        puts("NO");
}
