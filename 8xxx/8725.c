#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    long sum = 0;
    for (long i = 0; i < n; i++) {
        long max = -1e6;
        for (long j = 0; j < n; j++) {
            long num;
            scanf("%ld", &num);

            if (num > max)
                max = num;
        }

        if (max > 0)
            sum += max;
    }

    printf("%ld", sum);
}
