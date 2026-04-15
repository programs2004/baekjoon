#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len, *arr;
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

Vec graph[1001];
bool visit[1001];

int dfs(int u)
{
    visit[u] = true;
    int sum = size(&graph[u]) & 1;
    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (!visit[v])
            sum += dfs(v);
    }
    return sum;
}

int max(int x, int y)
{
    return x > y ? x : y;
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

    int cnt = 0;
    int sum = 0;

    for (int i = 1; i <= V; i++) {
        if (visit[i])
            continue;
        cnt++;
        sum += max(dfs(i) / 2 - 1, 0);
    }

    printf("%d", sum + max(cnt - 1, 0));
}
