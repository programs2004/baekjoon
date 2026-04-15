#include <stdio.h>
#include <stdlib.h>

typedef unsigned long ull;

ull arr[10916];

int compare(ull *x, ull *y)
{
    return (*x > *y) - (*x < *y);
}

int main(void)
{
    ull a, b, c, n;
    scanf("%lu %lu %lu %lu", &a, &b, &c, &n);

    int cnt = 0;
    for (ull i = 1; i < 1e18; i *= a)
        for (ull j = i; j < 1e18; j *= b)
            for (ull k = j; k < 1e18; k *= c)
                arr[cnt++] = k;

    qsort(arr, cnt, sizeof(ull), compare);
    printf("%lu", arr[n]);
}
