#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a, b;
        scanf("%d %d", &a, &b);

        for (int i = 0; i < a * b; i++) {
            putchar('X');
            if (!((i + 1) % a))
                puts("");
        }

        puts("");
    }
}
