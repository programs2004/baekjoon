#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int V, E;
int visit[30];
bool graph[30][30];

bool dfs(int u, int w)
{
    visit[u] = w;
    for (int v = 0; v < V; v++) {
        if (!graph[u][v])
            continue;
        if (visit[v] == w || (!visit[v] && !dfs(v, 3 - w)))
            return false;
    }
    return true;
}

int solve(void)
{
    scanf("%d %d", &V, &E);
    memset(graph, 0, sizeof(graph));
    memset(visit, 0, sizeof(visit));

    while (E--) {
        int u, v;
        scanf("%d %d", &u, &v);
        graph[u][v] = graph[v][u] = true;
    }

    int cnt = 1;
    for (int i = 0; i < V; i++) {
        if (visit[i])
            continue;

        cnt *= 2;
        if (!dfs(i, 1))
            return -1;
    }

    return cnt;
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        printf("%d\n", solve());
}
