#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int a, b, c, d, e;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    printf("%d", (a == n) + (b == n) + (c == n) + (d == n) + (e == n));
}
