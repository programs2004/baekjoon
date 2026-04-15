#include <stdbool.h>
#include <stdio.h>

bool solve(int n, int m)
{
    if (m == 0)
        return false;

    for (long i = 2; i * i <= m; i++) {
        if (m % i)
            continue;

        int cnt = 0;
        while (m % i == 0) {
            cnt++;
            m /= i;
        }

        int sum = 0;
        for (int j = i; j <= n; j *= i)
            sum += n / j;

        if (sum < cnt)
            return false;
    }

    return m <= n;
}

int main(void)
{
    int N, M;
    while (~scanf("%d %d", &N, &M))
        printf("%d %s %d!\n", M, solve(N, M) ? "divides" : "does not divide", N);
}
