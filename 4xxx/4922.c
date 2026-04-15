#include <stdio.h>

int main(void)
{
    int n;
    while (scanf("%d", &n), n > 0)
        printf("%d => %d\n", n, n * (n - 1) + 1);
}
