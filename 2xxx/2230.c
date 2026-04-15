#include <stdio.h>
#include <stdlib.h>

int arr[100000];

int min(int x, int y)
{
    return x < y ? x : y;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    qsort(arr, N, sizeof(int), compare);

    int res = 2e9;
    int s = 0, e = 0;

    while (s < N && e < N) {
        int cur = arr[e] - arr[s];
        if (cur >= M) {
            s++;
            res = min(res, cur);
        } else {
            e++;
        }
    }

    printf("%d", res);
}
