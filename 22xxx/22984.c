#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    double b, sum = 0;
    for (int i = 0; i < n; i++) {
        double a = 0;
        scanf("%lf", &a);

        if (i > 0)
            sum += a * (1 - b) + b * (1 - a);
        sum += b = a;
    }

    printf("%f", sum);
}
