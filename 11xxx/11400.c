#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define size(vec) ((vec).len)
#define at(vec, idx) ((vec).arr[(idx)])
#define push_back(vec, val)                                                                                            \
    do {                                                                                                               \
        (vec).arr = realloc((vec).arr, sizeof(val) * ((vec).len + 1));                                                 \
        (vec).arr[(vec).len++] = (val);                                                                                \
    } while (0)

typedef struct {
    int u, v;
} pii;

typedef struct {
    int len, *arr;
} Vec;

typedef struct {
    int len;
    pii *arr;
} Vec2;

Vec2 vec;
Vec graph[100001];
int visit[100001];
bool check[100001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

pii new(int x, int y)
{
    return (pii){min(x, y), max(x, y)};
}

int dfs(int p, int u, int w)
{
    int cur = w;
    visit[u] = w;

    for (int i = 0; i < size(graph[u]); i++) {
        int v = at(graph[u], i);
        if (!visit[v]) {
            int next = dfs(u, v, w + 1);
            cur = min(cur, next);
            if (next > visit[u])
                push_back(vec, new(u, v));
        } else if (p != v) {
            cur = min(cur, visit[v]);
        }
    }

    return cur;
}

int compare(pii *x, pii *y)
{
    return x->u - y->u ?: x->v - y->v;
}

int main(void)
{
    int V, E;
    scanf("%d %d", &V, &E);

    while (E--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(graph[u], v);
        push_back(graph[v], u);
    }

    for (int i = 1; i <= V; i++)
        if (!visit[i])
            dfs(0, i, 1);

    qsort(vec.arr, size(vec), sizeof(pii), compare);

    printf("%d\n", size(vec));
    for (int i = 0; i < size(vec); i++) {
        pii tmp = at(vec, i);
        printf("%d %d\n", tmp.u, tmp.v);
    }
}
