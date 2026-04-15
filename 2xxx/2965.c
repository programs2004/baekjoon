#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int m = b - a - 1;
    int n = c - b - 1;

    if (m > n)
        printf("%d", m);
    else
        printf("%d", n);
}
