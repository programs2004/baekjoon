#include <stdio.h>

int dp[250001];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    dp[0] = 1;
    for (long i = 1; i <= n; i++) {
        dp[i] = i * dp[i - 1] % m;
    }

    long sum = 0;
    for (int i = 1; i <= n; i++) {
        long cnt = (long)dp[i] * dp[n - i + 1] % m;
        sum = (sum + cnt * (n - i + 1)) % m;
    }

    printf("%ld", sum);
}
