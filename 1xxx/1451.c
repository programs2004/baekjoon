#include <stdio.h>

int arr[51][51];

long max(long x, long y)
{
    return x > y ? x : y;
}

int sum(int r1, int c1, int r2, int c2)
{
    return arr[r2][c2] - arr[r2][c1 - 1] - arr[r1 - 1][c2] + arr[r1 - 1][c1 - 1];
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= M; j++)
            scanf("%1d", &arr[i][j]);

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= M; j++)
            arr[i][j] += arr[i - 1][j] + arr[i][j - 1] - arr[i - 1][j - 1];

    long mx = 0;
    for (int i = 1; i < N - 1; i++) {
        for (int j = i + 1; j < N; j++) {
            long a = sum(1, 1, i, M);
            long b = sum(i + 1, 1, j, M);
            long c = sum(j + 1, 1, N, M);
            mx = max(mx, a * b * c);
        }
    }

    for (int i = 1; i < M - 1; i++) {
        for (int j = i + 1; j < M; j++) {
            long a = sum(1, 1, N, i);
            long b = sum(1, i + 1, N, j);
            long c = sum(1, j + 1, N, M);
            mx = max(mx, a * b * c);
        }
    }

    for (int i = 1; i < N; i++) {
        for (int j = 1; j < M; j++) {
            long a = sum(1, 1, N, j);
            long b = sum(1, j + 1, i, M);
            long c = sum(i + 1, j + 1, N, M);
            mx = max(mx, a * b * c);
        }
    }

    for (int i = 1; i < N; i++) {
        for (int j = 1; j < M; j++) {
            long a = sum(1, 1, i, M);
            long b = sum(i + 1, 1, N, j);
            long c = sum(i + 1, j + 1, N, M);
            mx = max(mx, a * b * c);
        }
    }

    for (int i = N; i > 1; i--) {
        for (int j = 1; j < M; j++) {
            long a = sum(i, 1, N, M);
            long b = sum(1, 1, i - 1, j);
            long c = sum(1, j + 1, i - 1, M);
            mx = max(mx, a * b * c);
        }
    }

    for (int i = 1; i < N; i++) {
        for (int j = M; j > 1; j--) {
            long a = sum(1, j, N, M);
            long b = sum(1, 1, i, j - 1);
            long c = sum(i + 1, 1, N, j - 1);
            mx = max(mx, a * b * c);
        }
    }

    printf("%ld", mx);
}
