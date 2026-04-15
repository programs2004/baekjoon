#include <stdio.h>

int A[300001], B[300001], C[300001];

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int M, N;
    scanf("%d %d", &M, &N);

    for (int i = 1; i <= M; i++)
        scanf("%d", &A[i]);
    for (int i = 1; i <= N; i++)
        scanf("%d", &B[i]);
    for (int i = 2; i <= M; i++)
        A[i] = min(A[i], A[i - 1]);

    for (int i = M, j = 1; i && j <= N; i--)
        if (B[j] <= A[i])
            C[j++] = i;

    printf("%d", C[N]);
}
