#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int N, M;
int A[10], B[10], C[10];

int check(void)
{
    memcpy(C, B, sizeof B);
    for (int i = 1; i < N; i++)
        for (int j = 0; j < N - i; j++)
            C[j] += C[j + 1];
    return C[0] == M;
}

void dfs(int n)
{
    if (N == n) {
        if (check()) {
            for (int i = 0; i < N; i++)
                printf("%d ", B[i]);
            exit(0);
        }
    } else {
        for (int i = 0; i < N; i++) {
            if (!A[i]) {
                A[i] = 1;
                B[n] = i + 1;
                dfs(n + 1);
                A[i] = 0;
            }
        }
    }
}

int main(void)
{
    scanf("%d %d", &N, &M);
    dfs(0);
}
