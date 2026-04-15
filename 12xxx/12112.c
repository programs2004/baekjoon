#include <stdio.h>

int dp[10000001];

int abs(int x)
{
    return x < 0 ? -x : x;
}

int main(void)
{
    int a, b;
    scanf("%d %d", &a, &b);

    for (int i = 2; i <= b; i++)
        for (int j = i; j <= b; j += i)
            dp[j] += i;

    long sum = 0;
    for (int i = a; i <= b; i++)
        sum += abs(dp[i] - i * 2 + 1);

    printf("%ld", sum);
}
