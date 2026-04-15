#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int a, b, c, d, e;
        scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
        printf("$%.2f\n", a * 350.34 + b * 230.9 + c * 190.55 + d * 125.3 + e * 180.9);
    }
}
