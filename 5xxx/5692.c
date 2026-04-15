#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[6];
    while (scanf("%s", s), *s != '0') {
        int len = strlen(s);
        int dp[] = {0, 1, 2, 6, 24, 120};

        int sum = 0;
        for (int i = 0; s[i]; i++) {
            sum += dp[len - i] * (s[i] - '0');
        }

        printf("%d\n", sum);
    }
}
