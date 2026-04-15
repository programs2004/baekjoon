#include <stdio.h>

int main(void)
{
    int a, b, c;
    while (scanf("%d %d %d", &a, &b, &c), a || b || c) {
        int n = (c - a) / b + 1;
        if ((c - a) % b)
            puts("X");
        else if (n > 0)
            printf("%d\n", n);
        else
            puts("X");
    }
}
