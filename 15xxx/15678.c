#include <stdio.h>

int tail, head;
int arr[100000];
long dp[100000];

long max(long x, long y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N, D;
    scanf("%d %d", &N, &D);

    long res = -1e9;
    for (int i = 0; i < N; i++) {
        int val;
        scanf("%d", &val);

        if (tail < head && arr[tail] < i - D)
            tail++;

        dp[i] = val + max(dp[arr[tail]], 0);
        res = max(res, dp[i]);

        while (tail < head && dp[arr[head - 1]] <= dp[i])
            head--;
        arr[head++] = i;
    }

    printf("%ld", res);
}
