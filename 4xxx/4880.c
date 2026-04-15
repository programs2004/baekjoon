#include <stdio.h>

int main(void)
{
    int a, b, c;
    while (scanf("%d %d %d", &a, &b, &c), a || b || c) {
        if (a - b == b - c)
            printf("AP %d\n", b - a + c);
        else
            printf("GP %d\n", b / a * c);
    }
}
