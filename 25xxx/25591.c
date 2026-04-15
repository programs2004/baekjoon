#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    m = 100 - m;
    n = 100 - n;

    int a = 100 - (m + n);
    int b = m * n;
    int c = b / 100;
    int d = b % 100;

    printf("%d %d %d %d %d %d\n", m, n, a, b, c, d);
    printf("%d %d", a + c, d);
}
