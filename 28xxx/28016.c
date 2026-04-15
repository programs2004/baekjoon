#include <stdio.h>

int map[100][100];
__int128 max, dp[100][100];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &map[i][j]);
            if (map[i][j] > 1) {
                dp[i][j] = 1;
            }
        }
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < m; j++) {
            if (map[i][j] != 2)
                continue;

            if (map[i + 1][j] != 1) {
                map[i + 1][j] = 2;
                dp[i + 1][j] += dp[i][j] * 2;
            } else {
                if (map[i][j - 1] != 1 && map[i + 1][j - 1] != 1) {
                    map[i + 1][j - 1] = 2;
                    dp[i + 1][j - 1] += dp[i][j];
                }
                if (map[i][j + 1] != 1 && map[i + 1][j + 1] != 1) {
                    map[i + 1][j + 1] = 2;
                    dp[i + 1][j + 1] += dp[i][j];
                }
            }
        }
    }

    int pos = 0;
    for (int i = 0; i < m; i++) {
        if (max < dp[n - 1][i]) {
            pos = i;
            max = dp[n - 1][i];
        }
    }

    printf("%d", max > 0 ? pos : -1);
}
