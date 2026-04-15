#include <stdio.h>

int main(void)
{
    long m, n;
    while (scanf("%ld %ld", &m, &n), m > 0 || n > 0) {
        int c = 0;
        int ans = 0;

        while (m > 0 || n > 0) {
            int a = m % 10;
            int b = n % 10;

            if (a + b + c < 10) {
                c = 0;
            } else {
                c = 1;
                ans++;
            }

            m /= 10;
            n /= 10;
        }

        printf("%d\n", ans);
    }
}
