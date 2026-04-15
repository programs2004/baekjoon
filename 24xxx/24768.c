#include <stdio.h>

int main(void)
{
    int m, n;
    while (scanf("%d %d", &m, &n), m + n > 0) {
        if (m + n == 13)
            puts("Never speak again.");
        else if (m > n)
            puts("To the convention.");
        else if (n > m)
            puts("Left beehind.");
        else
            puts("Undecided.");
    }
}
