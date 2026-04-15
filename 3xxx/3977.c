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

void destroy(Vec *vec)
{
    free(vec->arr);
    vec->arr = 0;
    vec->len = 0;
}

void destroy2(Vec2 *vec)
{
    free(vec->arr);
    vec->arr = 0;
    vec->len = 0;
}

bool visit[100000];
int group[100000], degree[100000];
Vec graph1[100000], graph2[100000];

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

void rev_dfs(Vec *vec, int u, int num)
{
    group[u] = num;
    visit[u] = true;
    for (int i = 0; i < graph2[u].len; i++) {
        int v = graph2[u].arr[i];
        if (!visit[v])
            rev_dfs(vec, v, num);
    }
    push_back(vec, u);
}

int compare(int *a, int *b)
{
    return *a - *b;
}

void solve(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph1[u], v);
        push_back(&graph2[v], u);
    }

    memset(visit, 0, sizeof(visit));
    memset(group, 0, sizeof(group));
    memset(degree, 0, sizeof(degree));

    Vec stack = {0};
    for (int i = 0; i < N; i++)
        if (!visit[i])
            dfs(&stack, i);

    memset(visit, 0, sizeof(visit));

    Vec2 scc = {0};
    while (stack.len != 0) {
        int u = pop_back(&stack);
        if (!visit[u]) {
            Vec vec = {0};
            rev_dfs(&vec, u, scc.len);
            push_back2(&scc, vec);
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < graph1[i].len; j++) {
            int v = graph1[i].arr[j];
            if (group[i] != group[v])
                degree[group[v]]++;
        }
    }

    int idx = 0, cnt = 0;
    for (int i = 0; i < scc.len; i++) {
        if (degree[i] == 0) {
            cnt++;
            idx = i;
        }
    }

    if (cnt != 1) {
        printf("Confused\n");
    } else {
        Vec vec = scc.arr[idx];
        qsort(vec.arr, vec.len, sizeof(int), compare);
        for (int i = 0; i < vec.len; i++)
            printf("%d\n", vec.arr[i]);
    }

    printf("\n");

    destroy(&stack);
    destroy2(&scc);

    for (int i = 0; i < N; i++) {
        destroy(&graph1[i]);
        destroy(&graph2[i]);
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--)
        solve();
}
