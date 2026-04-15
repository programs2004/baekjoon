#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int len, arr[500];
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
    vec->arr[vec->len++] = val;
}

int dp[501];
Vec graph[501];
bool visit[501];

bool dfs(int u)
{
    if (visit[u])
        return false;
    visit[u] = true;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (!dp[v] || dfs(dp[v])) {
            dp[v] = u;
            return true;
        }
    }

    return false;
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    while (K--) {
        int r, c;
        scanf("%d %d", &r, &c);
        push_back(&graph[r], c);
    }

    int cnt = 0;
    for (int i = 1; i <= N; i++) {
        memset(visit, 0, sizeof(visit));
        if (dfs(i))
            cnt++;
    }

    printf("%d", cnt);
}
