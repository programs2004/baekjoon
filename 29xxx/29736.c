#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int lo = c - d, hi = c + d;
    if (lo < a)
        lo = a;
    if (hi > b)
        hi = b;

    if (lo > hi)
        printf("IMPOSSIBLE");
    else
        printf("%d", hi - lo + 1);
}
