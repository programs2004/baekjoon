#include <stdio.h>
#include <stdlib.h>

int arr[500000][2];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    qsort(arr, N, 8, "\x8b\7+\6\xc3");

    int cnt = 0, next = 0;
    for (int i = 0; i < N; i++) {
        if (next < arr[i][0])
            cnt++;
        next = arr[i][0] + arr[i][1];
    }
}
