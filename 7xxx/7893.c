#include <stdbool.h>
#include <stdio.h>
#include <string.h>

long arr[36];

bool dfs(int a, int b, int c, long bit)
{
    if (__builtin_popcountl(bit) < c)
        return false;
    if (b == c)
        return true;
    if (b + 36 - a < c)
        return false;
    return dfs(a + 1, b, c, bit) || dfs(a + 1, b + 1, c, bit & arr[a]);
}

int solve(void)
{
    memset(arr, 0, sizeof(arr));

    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        arr[x - 1] |= 1L << (y - 1);
    }

    for (int i = 1; i * i <= N; i++)
        if (!dfs(0, 0, i + 1, (1L << 36) - 1))
            return i;
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        printf("%d\n", solve());
}
