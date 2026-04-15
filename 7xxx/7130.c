#include <stdio.h>

int main(void)
{
    int m, n, k;
    scanf("%d %d %d", &m, &n, &k);

    long sum = 0;
    for (int i = 0; i < k; i++) {
        long a, b;
        scanf("%ld %ld", &a, &b);

        a *= m;
        b *= n;
        sum += (a >= b ? a : b);
    }

    printf("%ld", sum);
}
