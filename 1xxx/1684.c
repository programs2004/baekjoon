#include <stdio.h>
#include <stdlib.h>

int arr[1000];

int gcd(int a, int b)
{
    return b ? gcd(b, a % b) : a;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    qsort(arr, N, sizeof(int), compare);

    int M = arr[1] - arr[0];
    for (int i = 1; i < N - 1; i++)
        M = gcd(M, arr[i + 1] - arr[i]);

    printf("%d", M);
}
