#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int N;
int A[75001], B[75001], C[75001][2];

int query(int i)
{
    int sum = 0;
    while (i > 0) {
        sum += A[i];
        i -= i & -i;
    }
    return sum;
}

void update(int i)
{
    while (i <= N) {
        A[i]++;
        i += i & -i;
    }
}

int compare1(int *x, int *y)
{
    return *x - *y;
}

int compare2(int x[], int y[])
{
    return y[0] - x[0] ?: x[1] - y[1];
}

void solve(void)
{
    scanf("%d", &N);
    memset(A, 0, sizeof(A));

    for (int i = 0; i < N; i++) {
        scanf("%d %d", &C[i][0], &C[i][1]);
        B[i] = C[i][1];
    }

    qsort(B, N, sizeof(int), compare1);
    qsort(C, N, sizeof(int[2]), compare2);

    long sum = 0;
    for (int i = 0; i < N; i++) {
        int idx = (int *)bsearch(&C[i][1], B, N, sizeof(int), compare1) - B;
        sum += query(idx + 1);
        update(idx + 1);
    }

    printf("%ld\n", sum);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
