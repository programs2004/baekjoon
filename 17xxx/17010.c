#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    while (m--) {
        char c;
        scanf("%d %c", &n, &c);

        while (n--)
            putchar(c);
        puts("");
    }
}
