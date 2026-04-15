#include <math.h>
#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    double sum = 0;
    for (int i = 0; i < n; i++) {
        double x;
        scanf("%lf", &x);
        sum += x * x * x;
    }

    printf("%f", pow(sum, 1.0 / 3));
}
