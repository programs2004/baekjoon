#include <stdio.h>
#include <string.h>

char str[21];
char cur[21];

long lower_bound(long lo, long hi)
{
    while (lo + 1 < hi) {
        long mid = (lo + hi) / 2;
        printf("? %ld\n", mid);
        fflush(stdout);

        scanf("%s", cur);
        if (strcmp(str, cur))
            lo = mid;
        else
            hi = mid;
    }
    return hi;
}

long upper_bound(long lo, long hi)
{
    while (lo + 1 < hi) {
        long mid = (lo + hi) / 2;
        printf("? %ld\n", mid);
        fflush(stdout);

        scanf("%s", cur);
        if (!strcmp(str, cur))
            lo = mid;
        else
            hi = mid;
    }
    return lo;
}

int main(void)
{
    long n;
    scanf("%ld", &n);

    long mid = (n + 1) / 2;
    printf("? %ld\n", mid);
    fflush(stdout);

    scanf("%s", str);
    long a = lower_bound(0, mid);
    long b = upper_bound(mid, n + 1);

    printf("! %ld %ld\n", a, b);
    fflush(stdout);
}
