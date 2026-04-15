#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int M, N;
int arr[100];
char dp[100][10001];

char dfs(int idx, int pos)
{
    if (pos < 0 || pos > M)
        return 0;
    if (idx == N)
        return 1;
    if (~dp[idx][pos])
        return dp[idx][pos];
    return dp[idx][pos] = dfs(idx + 1, pos - arr[idx]) || dfs(idx + 1, pos + arr[idx]);
}

void solve(void)
{
    scanf("%d %d", &M, &N);
    memset(dp, -1, sizeof(dp));

    for (int i = 0; i < N; i++) {
        int s, e;
        scanf("%d %d", &s, &e);
        arr[i] = e - s;
    }

    for (int i = 1; i <= M; i++)
        if (dfs(0, i))
            return;

    puts("impossible");
    exit(0);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
    puts("possible");
}
