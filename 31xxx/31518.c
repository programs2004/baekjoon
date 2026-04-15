#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    int x = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &n);
            if (n == 7)
                x |= 1 << i;
        }
    }

    printf("%d", x < 7 ? 0 : 777);
}
