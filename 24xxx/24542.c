#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MOD 1000000007

typedef struct {
    int len, *arr;
} Vec;

int size(Vec *vec)
{
    return vec->len;
}

int at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

Vec graph[200001];
bool visit[200001];

int dfs(int u)
{
    visit[u] = true;

    int sum = 1;
    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (!visit[v])
            sum = (sum + dfs(v)) % MOD;
    }

    return sum;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph[u], v);
        push_back(&graph[v], u);
    }

    long mul = 1;
    for (int i = 1; i <= N; i++)
        if (!visit[i])
            mul = (mul * dfs(i)) % MOD;

    printf("%ld", mul);
}
