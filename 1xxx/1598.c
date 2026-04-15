#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int a = (m - 1) / 4;
    int b = (m - 1) % 4;
    int c = (n - 1) / 4;
    int d = (n - 1) % 4;

    printf("%d", abs(a - c) + abs(b - d));
}
