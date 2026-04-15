#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    long min = 0;
    for (long i = 2; i <= n; i++) {
        if (n % i != 0) {
            min = i;
            break;
        }
    }

    printf("%ld %ld", min, n - 1);
}
