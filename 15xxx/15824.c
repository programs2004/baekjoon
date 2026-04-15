#include <stdio.h>
#include <stdlib.h>

#define MOD 1000000007L

int dp[300000];
int arr[300000];

int compare(int *x, int *y)
{
    return *x - *y;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    dp[0] = 1;
    for (int i = 1; i < N; i++)
        dp[i] = (dp[i - 1] * 2) % MOD;

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    qsort(arr, N, 4, compare);

    long cnt, sum = 0;
    for (int i = 0; i < N; i++) {
        cnt = dp[i] - dp[N - i - 1];
        cnt = (cnt + MOD) % MOD;
        sum += cnt * arr[i];
        sum %= MOD;
    }
}
