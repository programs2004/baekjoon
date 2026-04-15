#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d\n", &n);

    for (int T = 1; T <= n; T++) {
        char str[32];
        fgets(str, sizeof(str), stdin);

        int dp[20] = {1};
        for (int i = 0; str[i]; i++) {
            for (int j = 0; j < 19; j++) {
                if (str[i] != "welcome to code jam"[j])
                    continue;
                dp[j + 1] = (dp[j] + dp[j + 1]) % 10000;
            }
        }

        printf("Case #%d: %04d\n", T, dp[19]);
    }
}
