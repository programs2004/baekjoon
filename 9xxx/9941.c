#include <stdio.h>

void solve(int n, long k, char a, char b, char c)
{
    static int T = 1;
    long cnt = 1L << (n - 1);

    if (k < cnt)
        solve(n - 1, k, a, c, b);
    else if (k == cnt)
        printf("Case %d: %d %c %c\n", T++, n, a, c);
    else
        solve(n - 1, k - cnt, b, a, c);
}

int main(void)
{
    long N, K;
    while (scanf("%ld %ld", &K, &N), K > 0)
        solve(N, K, 'A', 'B', 'C');
}
