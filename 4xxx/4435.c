#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Battle %d: ", i);

        int a[6], b[7];
        for (int i = 0; i < 6; i++)
            scanf("%d", &a[i]);

        for (int i = 0; i < 7; i++)
            scanf("%d", &b[i]);

        int sumA = a[0] + a[1] * 2 + a[2] * 3 + a[3] * 3 + a[4] * 4 + a[5] * 10;
        int sumB = b[0] + b[1] * 2 + b[2] * 2 + b[3] * 2 + b[4] * 3 + b[5] * 5 + b[6] * 10;

        if (sumA > sumB)
            puts("Good triumphs over Evil");
        else if (sumB > sumA)
            puts("Evil eradicates all trace of Good");
        else
            puts("No victor on this battle field");
    }
}
