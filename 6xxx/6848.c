#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *arr;
    int len;
} Vec;

int dp[10000];
Vec graph[10000];

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    int u, v;
    while (scanf("%d %d", &u, &v), u != 0)
        push_back(&graph[u], v);

    dp[1] = 1;
    for (int i = 1; i <= N; i++)
        for (int j = 0; j < graph[i].len; j++)
            dp[graph[i].arr[j]] += dp[i];

    printf("%d", dp[N]);
}
