#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int arr[5000];
bool check[800000];

bool solve(int w, int n)
{
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int sum = arr[i] + arr[j];
            if (w < sum)
                break;
            if (check[w - sum])
                return true;
        }
        for (int j = 0; j < i; j++)
            check[arr[i] + arr[j]] = true;
    }
    return false;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int W, N;
    scanf("%d %d", &W, &N);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);
    qsort(arr, N, sizeof(int), compare);

    puts(solve(W, N) ? "YES" : "NO");
}
