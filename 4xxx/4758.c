#include <stdio.h>

int main(void)
{
    double a, b, c;
    while (scanf("%lf %lf %lf", &a, &b, &c), a > 0) {
        int ans = 0;
        if (a <= 4.5 && b >= 150 && c >= 200) {
            printf("Wide Receiver ");
            ans = 1;
        }

        if (a <= 6.0 && b >= 300 && c >= 500) {
            printf("Lineman ");
            ans = 1;
        }

        if (a <= 5.0 && b >= 200 && c >= 300) {
            printf("Quarterback ");
            ans = 1;
        }

        if (!ans)
            printf("No positions");

        printf("\n");
    }
}
