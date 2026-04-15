#include <stdio.h>

int main(void)
{
    double c;
    while (scanf("%lf", &c), c > 0) {
        double sum = 0.0;
        int count = 0;

        while (sum < c) {
            count++;
            sum += 1.0 / (count + 1);
        }

        printf("%d card(s)\n", count);
    }
}
