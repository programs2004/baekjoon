#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    long prev = 0;
    long max = 0;

    for (int i = 0; i < n; i++) {
        long a, b;
        scanf("%ld %ld", &a, &b);

        if (b != 1)
            continue;

        if (prev > 0) {
            long gap = a - prev;
            if (gap > max)
                max = gap;
        }

        prev = a;
    }

    printf("%ld", max);
}
