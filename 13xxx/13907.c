#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    int len;
    pii *arr;
} Vec;

int size(Vec *vec)
{
    return vec->len;
}

pii at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

void push_back(Vec *vec, int v, int w)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = (pii){v, w};
}

Vec graph[1001];
int dp[1001][1001];

int min(int x, int y)
{
    return x < y ? x : y;
}

int distance(int n, int end, int val)
{
    int mn = 1e6;
    for (int i = 0; i <= n; i++)
        mn = min(mn, dp[i][end] + i * val);
    return mn;
}

int main(void)
{
    memset(dp, 0x3f, sizeof(dp));

    int N, M, K, S, D;
    scanf("%d %d %d %d %d", &N, &M, &K, &S, &D);

    while (M--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        push_back(&graph[u], v, w);
        push_back(&graph[v], u, w);
    }

    dp[0][S] = 0;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            for (int k = 0; k < size(&graph[j]); k++) {
                pii p = at(&graph[j], k);
                dp[i][j] = min(dp[i][j], p.w + dp[i - 1][p.v]);
            }
        }
    }

    printf("%d\n", distance(N, D, 0));

    int sum = 0;
    while (K--) {
        int val;
        scanf("%d", &val);
        printf("%d\n", distance(N, D, sum += val));
    }
}
