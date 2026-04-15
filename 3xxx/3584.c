#include <stdio.h>
#include <string.h>

int visit[10001];
int parent[10001];

void solve(void)
{
    int N;
    scanf("%d", &N);

    int u, v;
    for (int i = 0; i < N - 1; i++) {
        scanf("%d %d", &u, &v);
        parent[v] = u;
    }

    scanf("%d %d", &u, &v);

    visit[u] = 1;
    while (parent[u]) {
        u = parent[u];
        visit[u] = 1;
    }

    while (!visit[v])
        v = parent[v];

    printf("%d\n", v);
}

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--) {
        memset(visit, 0, sizeof visit);
        memset(parent, 0, sizeof parent);
        solve();
    }
}
