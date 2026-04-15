#include <ctype.h>
#include <stdio.h>

int dp[200001];
int arr[200001];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n = scan();
    int m = scan();

    dp[0] = 1e6;
    for (int i = 1; i <= n; i++)
        dp[i] = min(dp[i - 1], arr[i] = scan());

    int ans = -1e6;
    for (int i = 0; i <= m; i++)
        ans = max(ans, arr[n - i] - dp[m - i + 1]);

    printf("%d", ans);
}
