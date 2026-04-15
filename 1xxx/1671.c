#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int len, arr[50];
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

int parent[50];

int find(int x)
{
    if (parent[x] == x)
        return x;
    return parent[x] = find(parent[x]);
}

void merge(int x, int y)
{
    x = find(x);
    y = find(y);

    if (x < y)
        parent[x] = y;
    else
        parent[y] = x;
}

int dp[50];
Vec graph[50];
int arr[50][3];
bool visit[50];

bool dfs(int u)
{
    if (visit[u])
        return false;
    visit[u] = true;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (dp[v] < 0 || dfs(dp[v])) {
            dp[v] = u;
            return true;
        }
    }

    return false;
}

bool equals(int x, int y)
{
    for (int i = 0; i < 3; i++)
        if (arr[x][i] != arr[y][i])
            return false;
    return true;
}

bool check(int x, int y)
{
    if (x == y)
        return false;
    if (equals(x, y))
        return x < y;

    for (int i = 0; i < 3; i++)
        if (arr[x][i] < arr[y][i])
            return false;

    return true;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < 3; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (check(i, j))
                push_back(&graph[i], j);

    memset(dp, -1, sizeof(dp));

    int cnt = N;
    for (int i = 0; i < N; i++) {
        memset(visit, 0, sizeof(visit));
        if (dfs(i))
            cnt--;
        memset(visit, 0, sizeof(visit));
        if (dfs(i))
            cnt--;
    }

    printf("%d", cnt);
}
