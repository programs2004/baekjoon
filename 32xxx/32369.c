#include <stdio.h>

int main(void)
{
    int n, a, b;
    scanf("%d %d %d", &n, &a, &b);

    int c = 1, d = 1;
    for (int i = 0; i < n; i++) {
        c += a;
        d += b;

        if (d > c) {
            int tmp = c;
            c = d;
            d = tmp;
        }

        if (c == d)
            d--;
    }

    printf("%d %d", c, d);
}
