#include <stdio.h>

int main(void)
{
    int n, m, a, b;
    scanf("%d %d %d %d", &n, &m, &a, &b);

    int x = n * 3 - m;
    if (x <= 0)
        printf("0");
    else
        printf("%d", a * x + b);
}
