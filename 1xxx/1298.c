#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int dp[101];
bool visit[101];
bool graph[101][101];

bool dfs(int m, int u)
{
    if (visit[u])
        return false;
    visit[u] = true;

    for (int v = 1; v <= m; v++) {
        if (!graph[u][v])
            continue;
        if (!dp[v] || dfs(m, dp[v])) {
            dp[v] = u;
            return true;
        }
    }

    return false;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        graph[u][v] = true;
    }

    int cnt = 0;
    for (int i = 1; i <= N; i++) {
        memset(visit, 0, sizeof(visit));
        if (dfs(N, i))
            cnt++;
    }

    printf("%d", cnt);
}
