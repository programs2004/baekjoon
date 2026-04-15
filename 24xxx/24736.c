#include <stdio.h>

int main(void)
{
    for (int i = 0; i < 2; i++) {
        int a, b, c, d, e;
        scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
        printf("%d ", a * 6 + b * 3 + c * 2 + d + e * 2);
    }
}
