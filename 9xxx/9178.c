#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define size(vec) ((vec).len)
#define at(vec, idx) ((vec).arr[(idx)])
#define pop_back(vec) ((vec).arr[--(vec).len])
#define push_back(vec, val) ((vec).arr[(vec).len++] = (val))

typedef struct {
    int len, arr[20];
} Vec;

typedef struct {
    int distance;
    Vec vec;
} pii;

typedef struct {
    int len;
    pii arr[1024];
} Vec2;

int N, M, K, S, E;

Vec2 res;
bool visit[21];
int graph[21][21];

void dfs(int u, int w, Vec vec)
{
    if (visit[u] || w > K)
        return;

    if (u == E) {
        push_back(res, ((pii){w, vec}));
        return;
    }

    visit[u] = true;
    for (int v = 1; v <= N; v++) {
        if (graph[u][v]) {
            push_back(vec, v);
            dfs(v, w + graph[u][v], vec);
            pop_back(vec);
        }
    }
    visit[u] = false;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

int compare(const void *x, const void *y)
{
    pii *px = (pii *)x;
    pii *py = (pii *)y;
    if (px->distance != py->distance)
        return px->distance - py->distance;

    int len = max(size(px->vec), size(py->vec));
    for (int i = 0; i < len; i++)
        if (at(px->vec, i) != at(py->vec, i))
            return at(px->vec, i) - at(py->vec, i);

    return 0;
}

void solve(void)
{
    memset(&res, 0, sizeof(res));
    memset(graph, 0, sizeof(graph));

    scanf("%d", &M);

    while (M--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = graph[v][u] = w;
    }

    scanf("%d %d %d", &S, &E, &K);

    Vec vec = {0};
    push_back(vec, S);

    dfs(S, 0, vec);
    qsort(res.arr, size(res), sizeof(pii), compare);

    static int T = 1;
    printf("Case %d:\n", T++);

    if (!size(res))
        puts(" NO ACCEPTABLE TOURS");

    for (int i = 0; i < size(res); i++) {
        pii p = at(res, i);
        printf(" %d: ", p.distance);
        for (int j = 0; j < size(p.vec); j++)
            printf("%d ", at(p.vec, j));
        printf("\n");
    }

    printf("\n");
}

int main(void)
{
    while (scanf("%d", &N), ~N)
        solve();
}
