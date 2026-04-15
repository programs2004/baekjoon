#include <stdio.h>

void print(__uint128_t num)
{
    if (num > 0) {
        print(num / 10);
        printf("%d", num % 10);
    }
}

void dfs(int n, int a, int b, int c)
{
    if (n == 0)
        return;

    dfs(n - 1, a, c, b);
    putchar_unlocked(a);
    putchar_unlocked(' ');
    putchar_unlocked(c);
    putchar_unlocked('\n');
    dfs(n - 1, b, a, c);
}

int main(void)
{
    int N;
    scanf("%d", &N);

    print(((__uint128_t)1 << N) - 1);
    puts("");

    if (N < 21)
        dfs(N, '1', '2', '3');
}
