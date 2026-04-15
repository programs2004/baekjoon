#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    while (m--) {
        char c;
        scanf("%d %c", &n, &c);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= i; j++) {
                printf("%c", (c + i - 'A') % 26 + 'A');
            }
            puts("");
        }
        puts("");
    }
}
