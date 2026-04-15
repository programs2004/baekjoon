#include <stdio.h>
#include <stdlib.h>

long arr[100];

int count(long x)
{
    if (x % 3)
        return 0;
    return count(x / 3) + 1;
}

int compare(long *x, long *y)
{
    return count(*y) - count(*x) ?: (*x > *y) - (*x < *y);
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%ld", &arr[i]);

    qsort(arr, N, sizeof(long), compare);
    for (int i = 0; i < N; i++)
        printf("%ld ", arr[i]);
}
