#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int dp[201];
bool visit[201];
bool graph[201][201];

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

int read(void)
{
    int num;
    scanf("%d", &num);
    return num;
}

int main(void)
{
    int N = read();
    int M = read();

    for (int i = 1; i <= N; i++) {
        int K = read();
        while (K--)
            graph[i][read()] = true;
    }

    int cnt = 0;
    for (int i = 1; i <= N; i++) {
        memset(visit, 0, sizeof(visit));
        if (dfs(M, i))
            cnt++;
    }

    printf("%d", cnt);
}
