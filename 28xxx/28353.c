#include <stdio.h>
#include <stdlib.h>

int arr[5000];

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    qsort(arr, N, sizeof(int), compare);

    int s = 0;
    int e = N - 1;

    while (s < e) {
        if (arr[s] + arr[e] > K)
            e--;
        else
            s++, e--;
    }

    printf("%d", s);
}
