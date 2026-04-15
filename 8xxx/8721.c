#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    long sum = 0;

    for (long i = 0; i < n; i++) {
        long num;
        scanf("%ld", &num);
        sum += (num == sum + 1);
    }

    printf("%ld", n - sum);
}
