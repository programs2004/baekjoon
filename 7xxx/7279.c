#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int cur = 0, max = 0;
    for (int i = 0; i < m; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        cur -= b;
        if (cur < 0)
            cur = 0;

        cur += a;

        int num = cur - n;
        if (num > max)
            max = num;
    }

    printf("%d", max);
}
