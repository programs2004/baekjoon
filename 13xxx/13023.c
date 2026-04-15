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

Vec graph[2000];
bool visit[2000];

void dfs(int u, int d)
{
    if (d == 4) {
        printf("1");
        exit(0);
    }

    visit[u] = true;
    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (!visit[v])
            dfs(v, d + 1);
    }
    visit[u] = false;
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
    }

    for (int i = 0; i < N; i++)
        dfs(i, 0);
    printf("0");
}
