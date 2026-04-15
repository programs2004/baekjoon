#include <stdio.h>
#include <stdlib.h>

int arr[2000];

int gcd(int m, int n)
{
    return n ? gcd(n, m % n) : m;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    qsort(arr, N, sizeof(int), compare);
    for (int i = 0; i < N; i++)
        arr[i] = arr[i + 1] - arr[i];

    int num = 0;
    for (int i = 0; i < N - 1; i++)
        num = gcd(num, arr[i]);

    printf(num ? "%d\n" : "INFINITY\n", num);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
