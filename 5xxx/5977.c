#include <stdio.h>

int tail, head;
int queue[100001];

long dp[100001];
long arr[100001];

long func(int x)
{
    return arr[x] - dp[x - 1];
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    for (int i = 1; i <= N; i++) {
        scanf("%ld", &arr[i]);
        arr[i] += arr[i - 1];
    }

    for (int i = 1; i <= N; i++) {
        if (tail < head && queue[tail] < i - K)
            tail++;
        while (tail < head && func(queue[head - 1]) >= func(i))
            head--;

        queue[head++] = i;

        if (i <= K)
            dp[i] = arr[i];
        else
            dp[i] = arr[i] - func(queue[tail]);
    }

    printf("%ld", dp[N]);
}
