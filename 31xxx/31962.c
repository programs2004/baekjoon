#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int max = -1;
    for (int i = 0; i < m; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (a + b <= n)
            max = a > max ? a : max;
    }

    printf("%d", max);
}
