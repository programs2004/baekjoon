#include <stdio.h>

int main(void)
{
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, m, k;
        scanf("%d %d %d", &n, &m, &k);

        int dp[31] = {1};
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= i; j++)
                if (j % k != m)
                    dp[i] += dp[i - j];

        printf("%d\n", dp[n]);
    }
}
