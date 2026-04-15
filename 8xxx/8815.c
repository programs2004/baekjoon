#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    while (m--) {
        scanf("%d", &n);
        printf("%c\n", "ABCBCDCDADAB"[(n - 1) % 12]);
    }
}
