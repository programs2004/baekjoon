#include <stdio.h>
#include <stdlib.h>

int arr[25000][2];

int max(int x, int y)
{
    return x > y ? x : y;
}

int compare(int x[], int y[])
{
    return x[0] - y[0] ?: x[1] - y[1];
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    qsort(arr, N, sizeof(int[2]), compare);

    int cnt = 0;
    for (int i = 0; i < N; i++) {
        int cur = 0;
        for (int j = i + 1; j < N; j++) {
            if (arr[i][1] < arr[j][0])
                break;
            if (arr[i][1] > arr[j][1])
                cur++;
        }
        cnt = max(cnt, cur);
    }

    printf("%d", cnt);
}
