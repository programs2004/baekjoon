#include <stdio.h>

int A[10001];

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++) {
        scanf("%d", &A[i]);
        A[i] += A[i - 1];
    }

    int cnt = 0;
    for (int i = 1; i <= N; i++)
        for (int j = 0; j < N; j++)
            if (A[i] - A[j] == M)
                cnt++;
}
