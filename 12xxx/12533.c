#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

void clear(Vec *vec)
{
    free(vec->arr);
    vec->arr = 0;
    vec->len = 0;
}

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

int N, R;
Vec graph[1000];
bool visit[1000];

int dfs(int u)
{
    visit[u] = true;
    int sum = size(&graph[u]) & 1;
    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (!visit[v])
            sum += dfs(v);
    }
    return sum;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

void solve(int num)
{
    scanf("%d %d", &N, &R);
    memset(visit, 0, sizeof(visit));

    while (R--) {
        int u, v;
        scanf("%d %d", &u, &v);
        push_back(&graph[u], v);
        push_back(&graph[v], u);
    }

    int cnt = 0;
    int sum1 = 0;
    int sum2 = 0;

    for (int i = 0; i < N; i++) {
        if (!visit[i] && size(&graph[i])) {
            int cur = dfs(i);
            cnt++;
            sum1 += cur;
            sum2 += max(cur / 2 - 1, 0);
        }
    }

    printf("Case #%d: %d\n", num, cnt < 2 ? sum1 / 2 : sum2 + cnt);
    for (int i = 0; i < N; i++)
        clear(&graph[i]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
