#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);
    printf("%d\n", n * m - n * m % 2);

    for (int i = n - n * m % 2; i >= 1; i--)
        printf("%d 1\n", i);

    int len = n & 1 ? n - 2 : n;
    for (int i = 1; i <= len; i++)
        for (int j = m; j >= 2; j--)
            printf("%d %d\n", i, i & 1 ? m - j + 2 : j);

    if (n % 2 == 0)
        return 0;

    for (int i = m; i >= 2; i--) {
        int a = i & 1, b = m & 1;
        printf("%d %d\n", n - (a == b), i);
        printf("%d %d\n", n - (a != b), i);
    }
}
