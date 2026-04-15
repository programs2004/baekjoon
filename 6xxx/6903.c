#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    for (int i = 0; i < a; i++) {
        putchar('*');

        for (int j = 0; j < b; j++)
            putchar(' ');

        putchar('*');

        for (int j = 0; j < b; j++)
            putchar(' ');

        putchar('*');
        putchar('\n');
    }

    for (int i = 0; i < b * 2 + 3; i++)
        putchar('*');

    putchar('\n');

    for (int i = 0; i < c; i++) {
        for (int j = 0; j < b + 1; j++)
            putchar(' ');

        putchar('*');
        putchar('\n');
    }
}
