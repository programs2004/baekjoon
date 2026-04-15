#include <stdio.h>
#include <stdlib.h>

int A[100000], B[100000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int compare(int *x, int *y)
{
    return *x - *y;
}

int lower_bound(int s, int e, int val)
{
    while (s < e) {
        int m = (s + e) / 2;
        if (A[m] < val) {
            s = m + 1;
        } else {
            e = m;
        }
    }
    return e;
}

int upper_bound(int s, int e, int val)
{
    while (s < e) {
        int m = (s + e) / 2;
        if (B[m] > val) {
            e = m;
        } else {
            s = m + 1;
        }
    }
    return e;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        A[i] = min(x, y);
        B[i] = max(x, y);
    }

    int D;
    scanf("%d", &D);

    int M = 0;
    for (int i = 0; i < N; i++) {
        if (B[i] - A[i] <= D) {
            A[M] = A[i];
            B[M++] = B[i];
        }
    }

    qsort(A, M, 4, compare);
    qsort(B, M, 4, compare);

    int cnt = 0;
    for (int i = 0; i < M; i++)
        cnt = max(cnt, upper_bound(0, M, A[i] + D) - lower_bound(0, M, A[i]));
}
