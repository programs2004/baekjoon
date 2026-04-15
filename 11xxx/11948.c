#include <stdio.h>
#include <stdlib.h>

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int main(void)
{
    int A[4], B[2];
    for (int i = 0; i < 4; i++) {
        scanf("%d", &A[i]);
    }

    for (int i = 0; i < 2; i++) {
        scanf("%d", &B[i]);
    }

    qsort(A, 4, sizeof(int), compare);
    qsort(B, 2, sizeof(int), compare);

    int sum = B[1];
    for (int i = 1; i < 4; i++) {
        sum += A[i];
    }

    printf("%d", sum);
}
