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

int group[20002], visit[20002];
Vec graph1[20002], graph2[20002];

void dfs(Vec *vec, int u)
{
    visit[u] = 1;
    for (int i = 0; i < graph1[u].len; i++) {
        int v = graph1[u].arr[i];
        if (!visit[v])
            dfs(vec, v);
    }
    push_back(vec, u);
}

void rev_dfs(int u, int num)
{
    visit[u] = 1;
    group[u] = num;
    for (int i = 0; i < graph2[u].len; i++) {
        int v = graph2[u].arr[i];
        if (!visit[v])
            rev_dfs(v, num);
    }
}

int not(int x)
{
    return x ^ 1;
}

int true(int x)
{
    return x << 1;
}

int false(int x)
{
    return x << 1 | 1;
}

int solve(int n, int m)
{
    while (m--) {
        int x, y;
        scanf("%d %d", &x, &y);

        x = (x > 0 ? true(x) : false(-x));
        y = (y > 0 ? true(y) : false(-y));

        push_back(&graph1[not(x)], y);
        push_back(&graph1[not(y)], x);
        push_back(&graph2[x], not(y));
        push_back(&graph2[y], not(x));
    }

    memset(visit, 0, sizeof(visit));

    Vec vec = {0};
    for (int i = 1; i <= n; i++) {
        if (!visit[true(i)])
            dfs(&vec, true(i));
        if (!visit[false(i)])
            dfs(&vec, false(i));
    }

    memset(visit, 0, sizeof(visit));

    int cnt = 0;
    while (vec.len != 0) {
        int u = pop_back(&vec);
        if (!visit[u])
            rev_dfs(u, cnt++);
    }

    for (int i = 1; i <= n; i++) {
        destroy(&graph1[true(i)]);
        destroy(&graph1[false(i)]);
        destroy(&graph2[true(i)]);
        destroy(&graph2[false(i)]);
    }

    if (group[true(1)] < group[false(1)])
        return 0;

    for (int i = 1; i <= n; i++)
        if (group[true(i)] == group[false(i)])
            return 0;

    return 1;
}

int main(void)
{
    int N, M;
    while (~scanf("%d %d", &N, &M))
        puts(solve(N, M) ? "yes" : "no");
}
