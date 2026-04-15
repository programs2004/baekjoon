#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *arr;
    int len;
} Vec;

Vec arr[1000000];

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

bool dfs(int cur, int end)
{
    if (cur == end)
        return true;

    for (int i = 0; i < arr[cur].len; i++) {
        if (dfs(arr[cur].arr[i], end))
            return true;
    }

    return false;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    int u, v;
    while (M--) {
        scanf("%d %d", &u, &v);
        push_back(&arr[u], v);
    }

    scanf("%d %d", &u, &v);

    if (dfs(u, v))
        puts("yes");
    else if (dfs(v, u))
        puts("no");
    else
        puts("unknown");
}
