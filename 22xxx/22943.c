#include <stdio.h>

int n, m;
int dp[100000];
int len, arr[10000];

int check1(int num)
{
    for (int i = 0; i < len; i++) {
        int p = arr[i];
        if (num <= p + p)
            break;
        if (!dp[num - p])
            return 1;
    }
    return 0;
}

int check2(int num)
{
    while (!(num % m))
        num /= m;
    for (int i = 0; i < len; i++) {
        int p = arr[i];
        if (num < p * p)
            break;
        if (!(num % p) && !dp[num / p])
            return 1;
    }
    return 0;
}

int dfs(int cur, int bit, int num)
{
    if (cur == n)
        return check1(num) && check2(num);

    int sum = 0;
    for (int i = 0; i < 10; i++) {
        if (!i && !cur || bit >> i & 1)
            continue;
        sum += dfs(cur + 1, bit | 1 << i, num * 10 + i);
    }
    return sum;
}

int main(void)
{
    dp[0] = dp[1] = 1;
    for (int i = 2; i * i < 1e5; i++) {
        if (dp[i])
            continue;
        arr[len++] = i;
        for (int j = i * 2; j < 1e5; j += i)
            dp[j] = 1;
    }

    scanf("%d %d", &n, &m);
    printf("%d", dfs(0, 0, 0));
}
