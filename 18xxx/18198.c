#include <stdio.h>

int main(void)
{
    int a = 0, b = 0;

    int m, n;
    while ((m = getchar()) != '\n') {
        n = getchar() - '0';

        if (m == 'A')
            a += n;
        else
            b += n;
    }

    puts(a > b ? "A" : "B");
}
