#include <stdio.h>

int main(void)
{
    long n, m;
    scanf("%ld %ld", &n, &m);

    m--;
    if (n < 61 && (1L << (n - 1)) <= m) {
        puts("-1");
        return 0;
    }

    int lo = 1, hi = n;
    for (int i = n - 2; i >= 0; i--) {
        if (i < 60 && (m & 1L << i)) {
            m ^= 1L << i;
            printf("%d ", hi--);
        } else {
            printf("%d ", lo++);
        }
    }

    printf("%d", lo);
}
