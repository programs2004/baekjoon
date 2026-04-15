#include <stdio.h>
#include <stdlib.h>

int N, M;
int arr[12];

int compare(int *x, int *y)
{
    return *x - *y;
}

void solve(void)
{
    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);
    scanf("%d", &M);

    for (int i = 0; i < M; i++) {
        qsort(arr, N, sizeof(int), compare);
        arr[0]++;
        arr[1]++;
        arr[2]++;
    }

    qsort(arr, N, sizeof(int), compare);
    printf("%d\n", (arr[N - 1] + 49) / 50);
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
