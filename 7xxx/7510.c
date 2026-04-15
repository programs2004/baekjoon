#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        long a, b, c;
        scanf("%ld %ld %ld", &a, &b, &c);

        if (a > b) {
            long t = a;
            a = b;
            b = t;
        }

        if (b > c) {
            long t = b;
            b = c;
            c = t;
        }

        if (a > b) {
            long t = a;
            a = b;
            b = t;
        }

        printf("Scenario #%d:\n", i);
        puts(a * a + b * b == c * c ? "yes\n" : "no\n");
    }
}
