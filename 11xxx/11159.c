#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len, *arr;
} Vec;

void clear(Vec *vec)
{
    free(vec->arr);
    vec->len = 0;
    vec->arr = NULL;
}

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

int cost[10000];
Vec graph[10000];

long dfs(int u, int mod)
{
    if (!size(&graph[u]))
        return 1;

    long sum = 0;
    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        sum += cost[v] * dfs(v, mod);
    }

    return sum % mod;
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i < N; i++) {
        int p;
        scanf("%d", &p);
        push_back(&graph[p], i);
    }

    for (int i = 1; i < N; i++)
        scanf("%d", &cost[i]);

    if (dfs(0, 2))
        printf("%ld\n", dfs(0, 1e9 + 7));
    else
        printf("FREAK OUT\n");

    for (int i = 0; i < N; i++)
        clear(&graph[i]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
