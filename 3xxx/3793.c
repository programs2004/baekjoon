#include <stdio.h>
#include <string.h>

char s1[201];
char s2[201];
int dp[201][201];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    while (~scanf("%s %s", s1, s2)) {
        int m = strlen(s1);
        int n = strlen(s2);

        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (s1[i] == s2[j])
                    dp[i + 1][j + 1] = dp[i][j] + 1;
                else
                    dp[i + 1][j + 1] = max(dp[i][j + 1], dp[i + 1][j]);

        printf("%d\n", dp[m][n]);
    }
}
