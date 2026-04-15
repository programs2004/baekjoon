#include <stdio.h>

int dfs(int a, int b, int c, int d)
{
    if (b == 0)
        return !c;

    int sum = 0;
    for (int i = d; i <= a; i++)
        if (c >= i)
            sum += dfs(a, b - 1, c - i, i + 1);

    return sum;
}

int main(void)
{
    int N, K, S;
    while (scanf("%d %d %d", &N, &K, &S), N > 0)
        printf("%d\n", dfs(N, K, S, 1));
}
