#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    if (n == 1 && m > 1) {
        puts("NO");
        return 0;
    }

    puts("YES");
    for (int i = 1; i < n * 3; i++) {
        printf("%d %d\n", i, i + 1);
    }

    printf("1 %d\n", n * 3);

    m -= n;
    n = n * 3 / 6;

    for (int i = 1; m > 0; i++) {
        int a = i;
        int b = i + n;
        int c = i + n * 2;
        int d = i + n * 3;
        int e = i + n * 4;
        int f = i + n * 5;

        m--;
        printf("%d %d\n", a, d);
        printf("%d %d\n", b, e);
        printf("%d %d\n", c, f);

        if (m > 0) {
            m--;
            printf("%d %d\n", a, c);
            printf("%d %d\n", c, e);
            printf("%d %d\n", e, a);
        }

        if (m > 0) {
            m--;
            printf("%d %d\n", b, d);
            printf("%d %d\n", d, f);
            printf("%d %d\n", f, b);
        }
    }
}
