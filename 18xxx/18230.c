#include <stdio.h>
#include <stdlib.h>

int arr[2][2002];

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return b - a;
}

int main(void)
{
    int N, A, B;
    scanf("%d %d %d", &N, &A, &B);

    for (int i = 0; i < A; i++)
        scanf("%d", &arr[0][i]);
    for (int i = 0; i < B; i++)
        scanf("%d", &arr[1][i]);

    arr[0][A] = arr[1][B] = -1e6;
    qsort(arr[0], A, sizeof(int), compare);
    qsort(arr[1], B, sizeof(int), compare);

    int sum = 0;
    int *pa = arr[0];
    int *pb = arr[1];

    if (N & 1) {
        N--;
        sum += *pa++;
    }

    while (N > 0) {
        if (*pb > *pa + pa[1]) {
            sum += *pb++;
        } else {
            sum += *pa++;
            sum += *pa++;
        }
        N -= 2;
    }

    printf("%d", sum);
}
