#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len, *arr;
} Vec;

void push_back(Vec *v, int num)
{
    v->arr = realloc(v->arr, sizeof(int) * (v->len + 1));
    v->arr[v->len++] = num;
}

int end[100001];
int begin[100001];
Vec graph[100001];

void dfs(int u, int p)
{
    static int cnt;
    begin[u] = ++cnt;

    for (int i = 0; i < graph[u].len; i++) {
        int v = graph[u].arr[i];
        if (v != p)
            dfs(v, u);
    }

    end[u] = ++cnt;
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

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int main(void)
{
    int n = scan();
    for (int i = 1; i <= n; i++) {
        int v, u = scan();
        while ((v = scan()) > 0)
            push_back(&graph[u], v);
    }

    for (int i = 1; i <= n; i++)
        qsort(graph[i].arr, graph[i].len, sizeof(int), compare);
    dfs(scan(), 0);

    for (int i = 1; i <= n; i++)
        printf("%d %d %d\n", i, begin[i], end[i]);
}
