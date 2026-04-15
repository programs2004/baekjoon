#include <math.h>
#include <stdio.h>

int main(void)
{
    int x, y, d;
    scanf("%d %d %d", &x, &y, &d);

    if (x * x + y * y > d * d) {
        puts("Impossible");
    } else if (x * x + y * y == d * d) {
        puts("Single staircase");
    } else {
        double t = sqrt(x * x + y * y);
        double c = (d - t) / 2;
        double a = x + x * c / t;
        double b = y + y * c / t;
        printf("%.10f %.10f %.10f", a, b, c);
    }
}
