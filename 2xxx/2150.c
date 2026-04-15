#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int *arr;
    int len;
} Vec;

typedef struct {
    Vec *arr;
    int len;
} Vec2;

int pop_back(Vec *vec)
{
    return vec->arr[--vec->len];
}

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

void push_back2(Vec2 *vec, Vec val)
{
    vec->arr = realloc(vec->arr, sizeof(Vec) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

bool visit[10001];
Vec graph1[10001], graph2[10001];

void dfs(Vec *vec, int u)
{
    visit[u] = true;
    for (int i = 0; i < graph1[u].len; i++) {
        int v = graph1[u].arr[i];
        if (!visit[v])
            dfs(vec, v);
    }
    push_back(vec, u);
}

void rev_dfs(Vec *vec, int u)
{
    visit[u] = true;
    for (int i = 0; i < graph2[u].len; i++) {
        int v = graph2[u].arr[i];
        if (!visit[v])
            rev_dfs(vec, v);
    }
    push_back(vec, u);
}

int compare(int *a, int *b)
{
    return *a - *b;
}

int compare2(Vec *a, Vec *b)
{
    return *a->arr - *b->arr;
}

int main(void)
{
    int V, E;
    scanf("%d %d", &V, &E);

    while (E--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph1[u], v);
        push_back(&graph2[v], u);
    }

    Vec stack = {0};
    for (int i = 1; i <= V; i++)
        if (!visit[i])
            dfs(&stack, i);

    memset(visit, 0, sizeof(visit));

    Vec2 scc = {0};
    while (stack.len != 0) {
        int u = pop_back(&stack);
        if (!visit[u]) {
            Vec vec = {0};
            rev_dfs(&vec, u);
            push_back2(&scc, vec);
            qsort(vec.arr, vec.len, sizeof(int), compare);
        }
    }

    printf("%d\n", scc.len);
    qsort(scc.arr, scc.len, sizeof(Vec), compare2);

    for (int i = 0; i < scc.len; i++) {
        Vec vec = scc.arr[i];
        for (int j = 0; j < vec.len; j++)
            printf("%d ", vec.arr[j]);
        printf("-1\n");
    }
}
