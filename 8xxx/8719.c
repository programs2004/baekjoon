#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    for (long i = 0; i < n; i++) {
        long a, b;
        scanf("%ld %ld", &a, &b);

        long c = 0;
        while (a < b) {
            a *= 2;
            c++;
        }

        printf("%ld\n", c);
    }
}
