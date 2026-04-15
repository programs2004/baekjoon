#include <stdio.h>

int n, m;
int a, b, c;

int visit[11];
int graph[11][11];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int dfs(int u, int sum, int num)
{
    if (u == b)
        return num;
    visit[u] = 1;

    int res = 1e6;
    for (int v = 1; v <= n; v++) {
        int w = graph[u][v];
        if (w > 0 && w + sum <= c && !visit[v]) {
            res = min(res, dfs(v, w + sum, max(w, num)));
        }
    }

    visit[u] = 0;
    return res;
}

int main(void)
{
    scanf("%d %d %d %d %d", &n, &m, &a, &b, &c);

    while (m--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = graph[v][u] = w;
    }

    int ans = dfs(a, 0, 0);
    printf("%d", ans < 1e6 ? ans : -1);
}
