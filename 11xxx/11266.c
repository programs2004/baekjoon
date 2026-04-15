#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len, *arr;
} Vec;

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

int size(Vec *vec)
{
    return vec->len;
}

int at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

Vec graph[10001];
int visit[10001];
bool check[10001];

int min(int x, int y)
{
    return x < y ? x : y;
}

int dfs(int u, int w, bool root)
{
    int child = 0;
    int cur = w;
    visit[u] = w;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (!visit[v]) {
            child++;
            int next = dfs(v, w + 1, false);
            if (!root && next >= visit[u])
                check[u] = true;
            cur = min(cur, next);
        } else {
            cur = min(cur, visit[v]);
        }
    }

    if (root)
        check[u] = child >= 2;
    return cur;
}

int main(void)
{
    int V, E;
    scanf("%d %d", &V, &E);

    while (E--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph[u], v);
        push_back(&graph[v], u);
    }

    for (int i = 1; i <= V; i++)
        if (!visit[i])
            dfs(i, 1, true);

    int cnt = 0;
    for (int i = 1; i <= V; i++)
        if (check[i])
            cnt++;

    printf("%d\n", cnt);
    for (int i = 1; i <= V; i++)
        if (check[i])
            printf("%d ", i);
}
