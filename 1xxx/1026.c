#include <stdio.h>
#include <stdlib.h>

int arr[2][50];

int compare1(int *x, int *y)
{
    return *x - *y;
}

int compare2(int *x, int *y)
{
    return *y - *x;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[0][i]);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[1][i]);

    qsort(arr[0], n, sizeof(int), compare1);
    qsort(arr[1], n, sizeof(int), compare2);

    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[0][i] * arr[1][i];

    printf("%d", sum);
}
