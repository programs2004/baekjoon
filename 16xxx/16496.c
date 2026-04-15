#include <stdio.h>
#include <stdlib.h>

int arr[1000];

int count(int num)
{
    if (!num)
        return 10;

    int mul = 1;
    while (num > 0) {
        mul *= 10;
        num /= 10;
    }

    return mul;
}

int compare(const void *pa, const void *pb)
{
    long a = *(int *)pa;
    long b = *(int *)pb;

    long c = a * count(b) + b;
    long d = b * count(a) + a;
    return (c < d) - (c > d);
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    qsort(arr, n, sizeof(int), compare);

    if (!arr[0])
        puts("0");
    else
        for (int i = 0; i < n; i++)
            printf("%d", arr[i]);
}
