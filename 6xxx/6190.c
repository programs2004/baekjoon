#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    long count = 0;
    while (n != 1) {
        if (n % 2 == 0)
            n /= 2;
        else
            n = n * 3 + 1;

        count++;
    }

    printf("%ld", count);
}
