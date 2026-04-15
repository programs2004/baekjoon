#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int len, *arr;
} Vec;

Vec graph[6400];

void clear(Vec *vec)
{
    free(vec->arr);
    vec->arr = 0;
    vec->len = 0;
}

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

int dp[6400];
bool visit[6400];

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

int N, M;
char str[80][81];

int dx[] = {-1, -1, 0, 0, 1, 1};
int dy[] = {-1, 1, -1, 1, -1, 1};

bool check(int r, int c)
{
    return r < 0 || c < 0 || r >= N || c >= M || str[r][c] != '.';
}

void solve(void)
{
    scanf("%d %d", &N, &M);
    for (int i = 0; i < N; i++)
        scanf("%s", &str[i]);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j += 2) {
            if (check(i, j))
                continue;
            for (int k = 0; k < 6; k++) {
                int nx = i + dx[k];
                int ny = j + dy[k];
                if (!check(nx, ny))
                    push_back(&graph[i * M + j], nx * M + ny);
            }
        }
    }

    int cnt = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            if (!check(i, j))
                cnt++;

    memset(dp, -1, sizeof(dp));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j += 2) {
            if (check(i, j))
                continue;
            memset(visit, 0, sizeof(visit));
            if (dfs(i * M + j))
                cnt--;
        }
    }

    printf("%d\n", cnt);
    for (int i = 0; i < N * M; i++)
        clear(&graph[i]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
