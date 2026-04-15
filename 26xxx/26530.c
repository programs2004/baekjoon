#include <stdio.h>

int main(void)
{
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, m;
        scanf("%d", &n);

        double sum = 0;
        while (n--) {
            double x;
            scanf("%*s %d %lf", &m, &x);
            sum += m * x;
        }

        printf("$%.2f\n", sum);
    }
}
