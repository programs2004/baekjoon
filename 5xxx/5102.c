#include <stdio.h>

int main(void)
{
    int a, b;
    while (scanf("%d %d", &a, &b), a > 0) {
        int c = a - b;
        if (c % 2 == 0)
            printf("%d 0\n", c / 2);
        else if (c >= 3)
            printf("%d 1\n", (c - 3) / 2);
        else
            puts("0 0");
    }
}
