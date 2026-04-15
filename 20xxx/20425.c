#include <stdio.h>
#include <stdlib.h>

long sum;
int *graph[1000001], count[1000001], depth[1000001];

void dfs(int p, int u, long d)
{
    if (depth[u]) {
        d -= depth[u];
        d = d > 0 ? d : 0;
        sum += d * d;
        return;
    }

    depth[u] = d;
    for (int i = 0; i < count[u]; i++) {
        int v = graph[u][i];
        if (p != v)
            dfs(u, v, d + 1);
    }
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= M; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        graph[u] = realloc(graph[u], (count[u] + 1) * 4);
        graph[v] = realloc(graph[v], (count[v] + 1) * 4);
        graph[u][count[u]++] = v;
        graph[v][count[v]++] = u;
    }

    dfs(0, 1, 1);
    printf("%ld", sum);
}
