#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        printf("Data set: %d %d %d\n", a, b, c);

        while (c--) {
            if (a > b)
                a /= 2;
            else
                b /= 2;
        }

        printf("%d %d\n\n", a > b ? a : b, a < b ? a : b);
    }
}
