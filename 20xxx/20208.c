#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int len;
pii arr[11];
int dp[11][1 << 11];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int max(int a, int b)
{
    return a > b ? a : b;
}

int distance(int a, int b)
{
    int dx = arr[a].x - arr[b].x;
    int dy = arr[a].y - arr[b].y;
    return abs(dx) + abs(dy);
}

int dfs(int pos, int bit, int cur, int inc)
{
    if (dp[pos][bit] >= cur)
        return 0;
    dp[pos][bit] = cur;

    int cnt = 0;
    int next = cur - distance(pos, 0);
    if (next >= 0)
        cnt = __builtin_popcount(bit);

    for (int i = 1; i <= len; i++) {
        if (bit >> i & 1)
            continue;

        int next = cur - distance(pos, i);
        if (next < 0)
            continue;

        cnt = max(cnt, dfs(i, bit | 1 << i, next + inc, inc));
    }

    return cnt;
}

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int num;
            scanf("%d", &num);

            if (num == 1)
                arr[0] = (pii){i, j};
            if (num == 2)
                arr[++len] = (pii){i, j};
        }
    }

    printf("%d", dfs(0, 0, m, k));
}
