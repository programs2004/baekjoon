#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    while (m--) {
        scanf("%d", &n);
        printf("Pairs for %d: ", n);

        int comma = 0;
        for (int i = 1; i < n; i++) {
            if (i < n - i) {
                comma &&printf(", ");
                comma = printf("%d %d", i, n - i);
            }
        }

        puts("");
    }
}
