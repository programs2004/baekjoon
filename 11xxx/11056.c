#include <stdio.h>
#include <string.h>

char s1[1001];
char s2[1001];
int dp[1001][1001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    scanf("%s %s", s1, s2);

    int m = strlen(s1);
    int n = strlen(s2);

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1])
                dp[i][j] = dp[i - 1][j - 1] + 1;
            else
                dp[i][j] = max(dp[i][j - 1], dp[i - 1][j]);
        }
    }

    printf("%d", m + n - dp[m][n]);
}
