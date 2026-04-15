#include <stdio.h>
#include <stdlib.h>

int arr[50];

typedef unsigned long ull;

ull count(int num)
{
    ull mul = 1;
    while (num > 0) {
        mul *= 10;
        num /= 10;
    }
    return mul;
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;

    ull c = a * count(b) + b;
    ull d = b * count(a) + a;
    return (c < d) - (c > d);
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int num = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (num < arr[i])
            num = arr[i];
    }

    for (int i = n; i < m; i++)
        arr[i] = num;

    qsort(arr, m, sizeof(int), compare);
    for (int i = 0; i < m; i++)
        printf("%d", arr[i]);
}
