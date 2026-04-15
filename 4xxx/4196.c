#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int *arr;
    int len;
} Vec;

void destroy(Vec *vec)
{
    free(vec->arr);
    vec->arr = 0;
    vec->len = 0;
}

int pop_back(Vec *vec)
{
    return vec->arr[--vec->len];
}

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

Vec graph[100001];
bool visit[100001];

void dfs(Vec *vec, int u)
{
    visit[u] = true;
    for (int i = 0; i < graph[u].len; i++) {
        int v = graph[u].arr[i];
        if (!visit[v])
            dfs(vec, v);
    }
    push_back(vec, u);
}

void rev_dfs(int u)
{
    visit[u] = true;
    for (int i = 0; i < graph[u].len; i++) {
        int v = graph[u].arr[i];
        if (!visit[v])
            rev_dfs(v);
    }
}

void solve(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    memset(visit, 0, sizeof(visit));

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph[u], v);
    }

    Vec stack = {0};
    for (int i = 1; i <= N; i++)
        if (!visit[i])
            dfs(&stack, i);

    memset(visit, 0, sizeof(visit));

    int cnt = 0;
    while (stack.len != 0) {
        int u = pop_back(&stack);
        if (!visit[u]) {
            rev_dfs(u);
            cnt++;
        }
    }

    printf("%d\n", cnt);

    destroy(&stack);
    for (int i = 1; i <= N; i++)
        destroy(&graph[i]);
}

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--)
        solve();
}
