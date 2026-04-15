#include <stdio.h>

int max(int x, int y)
{
    return x > y ? x : y;
}

int factorize(int n)
{
    int res = 0;
    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            n /= i;
            res = max(res, i);
        }
    }
    return max(res, n);
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    int cnt = 0;
    for (int i = 1; i <= N; i++)
        if (factorize(i) <= K)
            cnt++;

    printf("%d", cnt);
}
