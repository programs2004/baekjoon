#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    double r = (double)m / n;
    if (r < 0.2)
        puts("weak");
    else if (r < 0.4)
        puts("normal");
    else if (r < 0.6)
        puts("strong");
    else
        puts("very strong");
}
