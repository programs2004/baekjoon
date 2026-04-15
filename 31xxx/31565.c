#include <stdio.h>
#include <stdlib.h>

int dp[10001];
int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

int is_leap(int n)
{
    return n % 4 == 0 && n % 100 != 0 || n % 400 == 0;
}

int scan(void)
{
    int y, m, d;
    scanf("%d %d %d", &y, &m, &d);

    if (m > 2 && is_leap(y))
        d++;
    for (int i = 1; i < m; i++)
        d += days[i];
    for (int i = 1; i < y; i++)
        d += 365 + is_leap(i);

    return d;
}

int max(int a, int b)
{
    return a > b ? a : b;
}

int main(void)
{
    int t1 = scan();
    int t2 = scan();
    int sum = t2 - t1;

    int M, N;
    scanf("%d %d", &M, &N);

    while (N--) {
        int q, w, v;
        scanf("%d %d %d", &q, &w, &v);

        if (q > 2)
            v *= 30;
        for (int i = M; i >= w; i--)
            dp[i] = max(dp[i], dp[i - w] + v);
    }

    printf("%d", abs(sum - dp[M]));
}
