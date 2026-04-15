#include <stdio.h>

int main(void)
{
    int m, n;
    while (~scanf("%d %d", &m, &n))
        printf("%.2f\n", (double)m / n);
}
