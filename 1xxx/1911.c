#include <stdio.h>
#include <stdlib.h>

int arr[10000][2];

int max(int x, int y)
{
    return x > y ? x : y;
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
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    qsort(arr, N, sizeof(int[2]), compare);

    int sum = 0;
    int end = arr[0][0];

    for (int i = 0; i < N; i++) {
        if (end > arr[i][1])
            continue;
        end = max(end, arr[i][0]);

        int len = arr[i][1] - end;
        int cnt = (len + M - 1) / M;

        sum += cnt;
        end += cnt * M;
    }

    printf("%d", sum);
}
