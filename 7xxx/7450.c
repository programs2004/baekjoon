#include <stdio.h>
#include <stdlib.h>

int arr[100000];

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int N, L;
    scanf("%d %d", &N, &L);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);
    qsort(arr, N, sizeof(int), compare);

    int cnt = 0;
    for (int i = 0, j = N - 1; i <= j; j--) {
        cnt++;
        if (arr[i] + arr[j] <= L)
            i++;
    }

    printf("%d", cnt);
}
