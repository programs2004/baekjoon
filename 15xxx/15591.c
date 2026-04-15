#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    int len;
    pii *arr;
} vector_t;

int size(vector_t *v)
{
    return v->len;
}

pii at(vector_t *v, int idx)
{
    return v->arr[idx];
}

void push_back(vector_t *v, pii num)
{
    v->arr = realloc(v->arr, sizeof(pii) * (v->len + 1));
    v->arr[v->len++] = num;
}

vector_t graph[5001];

int dfs(int u, int p, int w)
{
    int sum = 1;
    for (int i = 0; i < size(&graph[u]); i++) {
        pii t = at(&graph[u], i);
        if (t.v != p && t.w >= w)
            sum += dfs(t.v, u, w);
    }
    return sum;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int u, v, w;
    while (--n) {
        scanf("%d %d %d", &u, &v, &w);
        push_back(&graph[u], (pii){v, w});
        push_back(&graph[v], (pii){u, w});
    }

    while (m--) {
        scanf("%d %d", &w, &u);
        printf("%d\n", dfs(u, 0, w) - 1);
    }
}
