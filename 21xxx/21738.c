#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len, *arr;
} Vec;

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

int dp[328001];
Vec graph[328001];

void dfs(int u, int p, int d)
{
    dp[u] = d;
    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        if (p != v)
            dfs(v, u, d + 1);
    }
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

int main(void)
{
    int n = scan();
    int m = scan();
    int k = scan();

    for (int i = 0; i < n - 1; i++) {
        int u = scan();
        int v = scan();
        push_back(&graph[u], v);
        push_back(&graph[v], u);
    }

    dfs(k, 0, 0);

    int a = 1e6;
    int b = 1e6;

    for (int i = 1; i <= m; i++) {
        if (a > dp[i]) {
            b = a;
            a = dp[i];
        } else if (b > dp[i]) {
            b = dp[i];
        }
    }

    printf("%d", n - a - b - 1);
}
