#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int *arr;
    int len;
} Vec;

int pop_back(Vec *vec)
{
    return vec->arr[--vec->len];
}

void push_back(Vec *vec, int val)
{
    vec->arr = realloc(vec->arr, sizeof(int) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

int group[10002], visit[10002];
Vec graph1[10002], graph2[10002];

void dfs(Vec *vec, int u)
{
    visit[u] = 1;
    for (int i = 0; i < graph1[u].len; i++) {
        int v = graph1[u].arr[i];
        if (!visit[v])
            dfs(vec, v);
    }
    push_back(vec, u);
}

void rev_dfs(int u, int num)
{
    visit[u] = 1;
    group[u] = num;
    for (int i = 0; i < graph2[u].len; i++) {
        int v = graph2[u].arr[i];
        if (!visit[v])
            rev_dfs(v, num);
    }
}

int not(int x)
{
    return x ^ 1;
}

int red(int x)
{
    return x << 1;
}

int blue(int x)
{
    return x << 1 | 1;
}

void insert(int x, int y)
{
    push_back(&graph1[not(x)], y);
    push_back(&graph1[not(y)], x);
    push_back(&graph2[x], not(y));
    push_back(&graph2[y], not(x));
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int x, y, z;
        char a, b, c;
        scanf("%d %c %d %c %d %c", &x, &a, &y, &b, &z, &c);

        x = (a == 'R' ? red(x) : blue(x));
        y = (b == 'R' ? red(y) : blue(y));
        z = (c == 'R' ? red(z) : blue(z));

        insert(x, y);
        insert(y, z);
        insert(z, x);
    }

    Vec vec = {0};
    for (int i = 1; i <= N; i++) {
        if (!visit[red(i)])
            dfs(&vec, red(i));
        if (!visit[blue(i)])
            dfs(&vec, blue(i));
    }

    memset(visit, 0, sizeof(visit));

    int num = 1;
    while (vec.len != 0) {
        int u = pop_back(&vec);
        if (!visit[u])
            rev_dfs(u, num++);
    }

    for (int i = 1; i <= N; i++) {
        if (group[red(i)] == group[blue(i)]) {
            printf("-1");
            return 0;
        }
    }

    for (int i = 1; i <= N; i++)
        printf(group[red(i)] > group[blue(i)] ? "R" : "B");
}
