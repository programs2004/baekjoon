#include <stdio.h>

int main(void)
{
    int m, n;
    while (scanf("%d %d", &m, &n), m > 0)
        printf("%d\n", m * 2 - n);
}
