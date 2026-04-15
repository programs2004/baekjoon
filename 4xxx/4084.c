#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int a, b, c, d;
    while (scanf("%d %d %d %d", &a, &b, &c, &d), a > 0) {
        int ans = 0;
        while (a != b || b != c || c != d) {
            int tmp = abs(a - b);
            b = abs(b - c);
            c = abs(c - d);
            d = abs(d - a);
            a = tmp;

            ans++;
        }

        printf("%d\n", ans);
    }
}
