#include <stdio.h>

int main(void)
{
    char c;
    int a, b;

    while (scanf("%d %c %d", &a, &c, &b)) {
        if (a == 0 && c == 'W' && b == 0)
            break;

        if (c == 'W') {
            if (a - b < -200)
                puts("Not allowed");
            else
                printf("%d\n", a - b);
        } else {
            printf("%d\n", a + b);
        }
    }
}
