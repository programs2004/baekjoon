#include <stdio.h>

int main(void)
{
    int p;
    scanf("%d", &p);

    while (p--) {
        int t, n, m, k;
        scanf("%d %d %d %d", &t, &n, &m, &k);

        int dp[31] = {1};
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= i; j++)
                if (j % k != m)
                    dp[i] += dp[i - j];

        printf("%d %d\n", t, dp[n]);
    }
}
