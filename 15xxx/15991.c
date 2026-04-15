#include <stdio.h>
#define M 1000000009

int dp[100001] = {0, 1, 2, 2, 3, 3, 6};

int main(void)
{
    for (int i = 7; i <= 100000; i++) {
        dp[i] = ((dp[i - 2] + dp[i - 4]) % M + dp[i - 6]) % M;
    }

    int m, n;
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &n);
        printf("%d\n", dp[n]);
    }
}
