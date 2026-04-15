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

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

int dp[1001];
Vec graph[1001];
bool visit[1001];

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

int read(void)
{
    int num;
    scanf("%d", &num);
    return num;
}

int main(void)
{
    int n = read();
    int m = read();

    for (int i = 1; i <= n; i++) {
        int k = read();
        while (k--)
            push_back(&graph[i], read());
    }

    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        memset(visit, 0, sizeof(visit));
        if (dfs(i))
            cnt++;
        memset(visit, 0, sizeof(visit));
        if (dfs(i))
            cnt++;
    }

    printf("%d", cnt);
}
