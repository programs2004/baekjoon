#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    a = (a + b - 1) % 4;
    printf("%d", (a + c + d - 1) % 4 + 1);
}
