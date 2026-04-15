#include <stdio.h>
#include <stdlib.h>

int arr[1000000];

int cmp(int *a, int *b)
{
    return *b - *a;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", arr + i);
    qsort(arr, n, 4, cmp);
    for (int i = 0; i < n; i++)
        printf("%d\n", arr[i]);
}
