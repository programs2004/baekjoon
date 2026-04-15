#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int *arr;
    int len;
} Vec;

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

int P, C, N;
Vec graph[30001];
bool check[30001];
bool visit[30001];

void dfs(int u)
{
    if (check[u] || visit[u])
        return;
    visit[u] = true;

    for (int i = 0; i < graph[u].len; i++)
        dfs(graph[u].arr[i]);
}

int main(void)
{
    scanf("%d %d %d", &P, &C, &N);

    int u, v;
    while (C--) {
        scanf("%d %d", &u, &v);
        push_back(&graph[u], v);
        push_back(&graph[v], u);
    }

    while (N--) {
        scanf("%d", &u);
        check[u] = true;
        for (int i = 0; i < graph[u].len; i++)
            check[graph[u].arr[i]] = true;
    }

    dfs(1);

    int cnt = P;
    for (int i = 1; i <= P; i++)
        if (visit[i])
            cnt--;

    printf("%d", cnt);
}
