#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int len, *arr;
} Vec;

void clear(Vec *v)
{
    free(v->arr);
    v->arr = 0;
    v->len = 0;
}

int size(Vec *v)
{
    return v->len;
}

int at(Vec *v, int idx)
{
    return v->arr[idx];
}

void push_back(Vec *v, int num)
{
    v->arr = realloc(v->arr, sizeof(int) * (v->len + 1));
    v->arr[v->len++] = num;
}

int dp[1001];
Vec graph[1001];

int dfs(int u, int w)
{
    if (~dp[u])
        return dp[u] != w;
    dp[u] = w;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (dfs(v, !w))
            return 1;
    }

    return 0;
}

int check(int n)
{
    for (int i = 1; i <= n; i++)
        if (dp[i] < 0 && dfs(i, 0))
            return 0;

    return 1;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

void solve(void)
{
    int n = scan();
    int m = scan();

    while (m--) {
        int u = scan();
        int v = scan();
        push_back(&graph[u], v);
        push_back(&graph[v], u);
    }

    memset(dp, -1, sizeof(dp));
    puts(check(n) ? "possible" : "impossible");

    for (int i = 1; i <= n; i++)
        clear(&graph[i]);
}

int main(void)
{
    for (int n = scan(); n--; solve())
        ;
}
