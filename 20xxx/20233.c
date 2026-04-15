#include <stdio.h>

int main(void)
{
    int a, b, c, d, e;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    a += 21 * ((e > 30) ? b * (e - 30) : 0);
    c += 21 * ((e > 45) ? d * (e - 45) : 0);
    printf("%d %d", a, c);
}
