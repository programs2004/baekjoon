#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    c -= b;
    printf("%d", (a + c - 1) / c);
}
