#include <math.h>
#include <stdio.h>

int main(void)
{
    double N;
    while (scanf("%lf", &N), N > 0)
        printf("%.2f\n", 1 + N + pow(N, 2) + pow(N, 3) + pow(N, 4));
}
