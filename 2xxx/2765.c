#include <stdio.h>

int main(void)
{
    int n;
    double a, b;

    for (int i = 1; scanf("%lf %d %lf", &a, &n, &b), n > 0; i++) {
        double d = a * n * 0.00004958321;
        double v = d / b * 3600;
        printf("Trip #%d: %.2lf %.2lf\n", i, d, v);
    }
}
