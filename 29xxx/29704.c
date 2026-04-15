#include <stdio.h>

int dp[1001];

int max(int a, int b)
{
    return a > b ? a : b;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int sum = 0;
    while (n--) {
        int w, v;
        scanf("%d %d", &w, &v);

        sum += v;
        for (int i = m; i >= w; i--)
            dp[i] = max(dp[i], dp[i - w] + v);
    }

    printf("%d", sum - dp[m]);
}
