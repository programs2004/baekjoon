#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    int len;
    pii *arr;
} Vec;

void push_back(Vec *vec, pii val)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

int size(Vec *vec)
{
    return vec->len;
}

pii at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

Vec graph[100001];
bool visit[100001];

int arr[100001];
int parent[100001];
int weight[100001];

void dfs(int u)
{
    visit[u] = true;
    for (int i = 0; i < size(&graph[u]); i++) {
        pii p = at(&graph[u], i);
        if (!visit[p.v]) {
            dfs(p.v);
            parent[p.v] = u;
            weight[p.v] = p.w;
        }
    }
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < N - 1; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        push_back(&graph[u], (pii){v, w});
        push_back(&graph[v], (pii){u, w});
    }

    dfs(1);

    for (int i = 1; i <= N; i++) {
        int pos = i;
        int val = arr[i];
        while (pos > 1 && val >= weight[pos]) {
            val -= weight[pos];
            pos = parent[pos];
        }
        printf("%d\n", pos);
    }
}
