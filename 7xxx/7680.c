#include <stdio.h>
#include <string.h>

int dp[400];
char arr[101];
char str[401];

char *set[26] = {"4",    "|3", "(",  "|)",  "3",  "|=", "6", "#",   "|",   "_|",     "|<", "|_", "|\\/|",
                 "|\\|", "0",  "|0", "(,)", "|?", "5",  "7", "|_|", "\\/", "\\/\\/", "><", "-/", "2"};

int dfs(int x)
{
    if (!str[x])
        return 1;
    if (dp[x])
        return dp[x];

    int sum = 0;
    for (int i = 0; i < 26; i++) {
        int len = strlen(set[i]);
        if (!strncmp(&str[x], set[i], len)) {
            sum += dfs(x + len);
        }
    }

    return dp[x] = sum;
}

void solve(void)
{
    str[0] = 0;
    memset(dp, 0, sizeof(dp));

    for (int i = 0; arr[i]; i++)
        strcat(str, set[arr[i] - 'A']);

    printf("%d\n", dfs(0));
}

int main(void)
{
    while (scanf("%s", arr), strcmp(arr, "end"))
        solve();
}
