#include <stdio.h>

int main(void)
{
    int m, n;
    for (int i = 1; scanf("%d %d", &m, &n), m > 0; i++) {
        printf("Hole #%d\n", i);

        if (n == 1) {
            puts("Hole-in-one.\n");
            continue;
        }

        if (n - m <= -3)
            puts("Double eagle.\n");
        else if (n - m == -2)
            puts("Eagle.\n");
        else if (n - m == -1)
            puts("Birdie.\n");
        else if (n - m == 0)
            puts("Par.\n");
        else if (n - m == 1)
            puts("Bogey.\n");
        else
            puts("Double Bogey.\n");
    }
}
