#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    long a = 0, b = 0;
    for (int i = 0; i < m; i++)
        a = a * 10 + 1;

    for (int i = 0; i < n; i++)
        b = b * 10 + 1;

    printf("%ld", a + b);
}
