#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        double a, b, c;
        scanf("%lf %lf %lf", &a, &b, &c);
        printf("$%.2f\n", a * b * c);
    }
}
