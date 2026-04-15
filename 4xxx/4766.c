#include <stdio.h>

int main(void)
{
    double m, n;
    for (int i = 0; scanf("%lf", &m), m < 999; i++) {
        if (i > 0)
            printf("%.2f\n", m - n);

        n = m;
    }
}
