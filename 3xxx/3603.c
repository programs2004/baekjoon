#include <stdio.h>
#include <stdlib.h>

long A[1000][2];
long B[1000][2];

int compare(long *x, long *y)
{
    return (*x > *y) - (*x < *y);
}

int main(void)
{
    int N, T;
    scanf("%d %d", &N, &T);

    for (int i = 0; i < N; i++)
        scanf("%ld", &A[i][0]);
    for (int i = 0; i < N; i++)
        scanf("%ld", &B[i][0]);
    for (int i = 0; i < N; i++)
        scanf("%ld", &B[i][1]);

    for (int i = 0; i < N; i++) {
        B[i][0] = B[i][1] - T * B[i][0];
        A[i][1] = B[i][1] = i;
    }

    qsort(A, N, sizeof(long[2]), compare);
    qsort(B, N, sizeof(long[2]), compare);

    for (int i = 0; i < N; i++)
        A[B[i][1]][0] = A[i][1];
    for (int i = 0; i < N; i++)
        printf("%ld ", A[i][0] + 1);
}
