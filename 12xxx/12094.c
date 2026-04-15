#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int M, N;

void slide(int a[][20])
{
    for (int i = 0; i < N; i++) {
        int b[20] = {0};
        for (int j = 0, k = 0; j < N; j++) {
            if (a[i][j]) {
                if (b[k] == 0)
                    b[k] = a[i][j];
                else if (b[k] == a[i][j])
                    b[k++] *= 2;
                else
                    b[++k] = a[i][j];
            }
        }
        memcpy(a[i], b, sizeof b);
    }
}

void rotate(int a[][20])
{
    int b[20][20];
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            b[i][j] = a[N - 1 - j][i];
    memcpy(a, b, sizeof b);
}

void dfs(int a[][20], int n)
{
    int b[20][20], max = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (max < a[i][j])
                max = a[i][j];

    M = M > max ? M : max;
    if (max <= (M >> (10 - n)))
        return;

    if (n < 10) {
        for (int k = 0; k < 4; k++) {
            memcpy(b, a, sizeof b);
            slide(b);
            if (memcmp(a, b, sizeof b))
                dfs(b, n + 1);
            rotate(a);
        }
    }
}

int main(void)
{
    int a[20][20];
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            scanf("%d", &a[i][j]);
    dfs(a, 0);
    printf("%d", M);
}
