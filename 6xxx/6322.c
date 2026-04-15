#include <math.h>
#include <stdio.h>

int main(void)
{
    double a, b, c;
    for (int i = 1; scanf("%lf %lf %lf", &a, &b, &c), a != 0; i++) {
        printf("Triangle #%d\n", i);

        if (a == -1) {
            if (c <= b) {
                printf("Impossible.\n\n");
            } else {
                a = sqrt(c * c - b * b);
                printf("a = %.3f\n\n", a);
            }
        } else if (b == -1) {
            if (c <= a) {
                printf("Impossible.\n\n");
            } else {
                b = sqrt(c * c - a * a);
                printf("b = %.3f\n\n", b);
            }
        } else {
            c = sqrt(a * a + b * b);
            printf("c = %.3f\n\n", c);
        }
    }
}
