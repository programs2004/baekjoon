#include <stdio.h>

int N;
int A[500000], B[500000];

long merge(int s, int e)
{
    if (s == e)
        return 0;

    int m = (s + e) / 2;
    long sum = merge(s, m) + merge(m + 1, e);

    for (int i = s, j = m + 1, k = s; k <= e; k++) {
        if (i <= m && (j > e || A[i] <= A[j])) {
            B[k] = A[i++];
        } else {
            sum += m - i + 1;
            B[k] = A[j++];
        }
    }

    for (int i = s; i <= e; i++)
        A[i] = B[i];

    return sum;
}

int main(void)
{
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        scanf("%d", A + i);
    printf("%ld", merge(0, N - 1));
}
