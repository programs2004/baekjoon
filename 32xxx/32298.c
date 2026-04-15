#include <stdio.h>

char dp[2000001];

int check(int n, int m, int x)
{
    for (int i = 0; i < n; i++) {
        int num = x + i * m;
        if (num > 2e6 || !dp[num]) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    dp[0] = dp[1] = 1;
    for (int i = 2; i * i <= 2e6; i++) {
        if (dp[i])
            continue;
        for (int j = i * i; j <= 2e6; j += i) {
            dp[j] = 1;
        }
    }

    for (int i = 1; i <= 2e6; i++) {
        if (!check(n, m, i))
            continue;

        for (int j = 0; j < n; j++) {
            printf("%d ", i + j * m);
        }
        return 0;
    }

    puts("-1");
}
