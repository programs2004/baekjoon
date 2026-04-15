#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    for (long i = 0; i < n; i++) {
        long a, b, c;
        scanf("%ld %ld %ld", &a, &b, &c);

        long d = (b - c + 1) % b + 1;
        if (a < d)
            puts("0");
        else
            printf("%ld\n", (a - d) / b + 1);
    }
}
