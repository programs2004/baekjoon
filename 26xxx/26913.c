#include <stdio.h>

int arr[100001];

int main(void)
{
    int N, K;
    scanf("%d %d ", &N, &K);

    for (int i = 0; i < N; i++) {
        int c = getchar();
        if (c == 'H')
            arr[i] = 1;
        if (c == 'N')
            arr[i] = 2;
        if (c == 'V')
            arr[i] = 3;
    }

    int sum = 0;
    for (int i = 0; i <= N - K; i++) {
        int num = sum + arr[i] & 3;
        int cnt = 4 - num & 3;
        arr[i + K] -= sum += cnt;
    }

    for (int i = N - K + 1; i < N; i++) {
        int num = sum + arr[i] & 3;
        if (num > 0)
            sum = -1;
    }

    printf("%d", sum);
}
