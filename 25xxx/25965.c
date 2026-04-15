#include <stdio.h>

int arr[100][3];

long solve(void)
{
    int M;
    scanf("%d", &M);

    for (int i = 0; i < M; i++)
        scanf("%d %d %d", &arr[i][0], &arr[i][1], &arr[i][2]);

    long K, D, A;
    scanf("%ld %ld %ld", &K, &D, &A);

    long sum = 0;
    for (int i = 0; i < M; i++) {
        long tmp = K * arr[i][0] - D * arr[i][1] + A * arr[i][2];
        if (tmp > 0)
            sum += tmp;
    }

    return sum;
}

int main(void)
{
    int N;
    scanf("%d", &N);
    while (N--)
        printf("%ld\n", solve());
}
