#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len;
    int *arr;
} Vec;

int size(Vec *vec)
{
    return vec->len;
}

int at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

Vec graph[200001];
int visit[200001];

void dfs(int u, int w)
{
    visit[u] = w;
    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (visit[v] < 2)
            dfs(v, 5 - w);
    }
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);

        push_back(&graph[u], v);
        push_back(&graph[v], u);
        visit[u] = visit[v] = 1;
    }

    for (int i = 1; i <= N; i++) {
        if (!visit[i]) {
            puts("NIE");
            return 0;
        }
    }

    for (int i = 1; i <= N; i++)
        if (visit[i] < 2)
            dfs(i, 2);

    puts("TAK");

    for (int i = 1; i <= N; i++)
        puts(visit[i] < 3 ? "K" : "S");
}
