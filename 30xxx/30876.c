#include <stdio.h>

int main(void)
{
    int n, x, y;
    scanf("%d %d %d", &n, &x, &y);

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (b < y || (b == y && a < x)) {
            x = a;
            y = b;
        }
    }

    printf("%d %d", x, y);
}
