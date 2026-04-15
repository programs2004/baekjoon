#include <stdio.h>

long arr[18];

long next(long num)
{
    long max = 0;

    for (int i = 1; i <= 9; i++) {
        long cur = 0;
        while (1) {
            cur = cur * 10 + i;
            if (cur > num)
                break;
            if (cur > max)
                max = cur;
        }
    }

    return max;
}

int main(void)
{
    int t;
    scanf("%d", &t);

    while (t--) {
        long n, m;
        scanf("%ld %ld", &n, &m);

        int len = 0;
        while (m > 0) {
            long num = next(m);
            arr[len++] = num;
            m -= num;
        }

        printf("%d\n", len);
        for (int i = 0; i < len; i++) {
            printf("%ld ", arr[i]);
        }

        puts("");
    }
}
