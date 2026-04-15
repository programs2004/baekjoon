#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    pii *arr;
    int len;
} Vec;

void push_back(Vec *vec, int v, int w)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = (pii){v, w};
}

Vec graph[100001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int dfs(int p, int u)
{
    int sum = 0;
    for (int i = 0; i < graph[u].len; i++) {
        int v = graph[u].arr[i].v;
        int w = graph[u].arr[i].w;
        if (p != v)
            sum = max(sum, w + dfs(u, v));
    }
    return sum;
}

int main(void)
{
    int N, S;
    scanf("%d %d", &N, &S);

    int sum = 0;
    for (int i = 0; i < N - 1; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        sum += w;
        push_back(&graph[u], v, w);
        push_back(&graph[v], u, w);
    }

    printf("%d", sum * 2 - dfs(0, S));
}
