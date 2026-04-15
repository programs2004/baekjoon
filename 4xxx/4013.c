#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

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

int dp[500001], cost[500001];
Vec graph1[500001], graph2[500001];
bool visit1[500001], visit2[500001], end[500001];

void dfs(Vec *vec, int u)
{
    visit1[u] = true;
    for (int i = 0; i < graph1[u].len; i++) {
        int v = graph1[u].arr[i];
        if (!visit1[v])
            dfs(vec, v);
    }
    push_back(vec, u);
}

void rev_dfs(Vec *vec, int u)
{
    visit2[u] = true;
    for (int i = 0; i < graph2[u].len; i++) {
        int v = graph2[u].arr[i];
        if (visit1[v] && !visit2[v])
            rev_dfs(vec, v);
    }
    push_back(vec, u);
}

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph1[u], v);
        push_back(&graph2[v], u);
    }

    for (int i = 1; i <= N; i++)
        scanf("%d", &cost[i]);

    int S, P;
    scanf("%d %d", &S, &P);

    for (int i = 1; i <= P; i++) {
        int x;
        scanf("%d", &x);
        end[x] = true;
    }

    int ans = 0;
    Vec scc = {0}, stack = {0};

    dfs(&stack, S);

    while (stack.len != 0) {
        int x = pop_back(&stack);
        if (visit2[x])
            continue;

        rev_dfs(&scc, x);

        int cur = 0;
        for (int i = 0; i < scc.len; i++) {
            int u = scc.arr[i];
            for (int j = 0; j < graph2[u].len; j++) {
                int v = graph2[u].arr[j];
                cur = max(cur, dp[v]);
            }
        }

        for (int i = 0; i < scc.len; i++) {
            int v = scc.arr[i];
            cur += cost[v];
        }

        for (int i = 0; i < scc.len; i++) {
            int v = scc.arr[i];
            dp[v] = cur;
            if (end[v])
                ans = max(ans, cur);
        }

        destroy(&scc);
    }

    printf("%d", ans);
}
