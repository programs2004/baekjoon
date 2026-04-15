#include <stdio.h>

int dp[1000001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int X, T, M, V, N;
    scanf("%d %d %d %d %d", &X, &T, &M, &V, &N);

    T = M * (T * V - X);

    while (N--) {
        int x, m, c;
        scanf("%d %d %d", &x, &m, &c);

        int w = m * x;
        for (int i = T; i >= w; i--)
            dp[i] = max(dp[i], c + dp[i - w]);
    }

    printf("%d", T > -1 ? dp[T] : -1);
}
