#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define lhs(x) ((x) * 2)
#define rhs(x) ((x) * 2 + 1)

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

int end[100001];
int begin[100001];
Vec graph[100001];

void dfs(int u)
{
    static int cnt = 1;
    begin[u] = ++cnt;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        dfs(v);
    }

    end[u] = cnt - 1;
}

int tree[1 << 18];
int lazy[1 << 18];

void propagation(int n, int s, int e)
{
    if (lazy[n] < 0)
        return;

    if (s < e) {
        lazy[lhs(n)] = lazy[n];
        lazy[rhs(n)] = lazy[n];
    }

    tree[n] = !lazy[n] ? e - s + 1 : 0;
    lazy[n] = -1;
}

void update(int n, int s, int e, int l, int r, int k)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return;

    if (l <= s && e <= r) {
        lazy[n] = k;
        propagation(n, s, e);
    } else {
        int mid = (s + e) / 2;
        update(lhs(n), s, mid, l, r, k);
        update(rhs(n), mid + 1, e, l, r, k);
        tree[n] = tree[lhs(n)] + tree[rhs(n)];
    }
}

int query(int n, int s, int e, int l, int r)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return 0;
    if (l <= s && e <= r)
        return tree[n];

    int mid = (s + e) / 2;
    int lsum = query(lhs(n), s, mid, l, r);
    int rsum = query(rhs(n), mid + 1, e, l, r);
    return lsum + rsum;
}

int read(void)
{
    char c;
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
    int N = read();
    for (int i = 1; i <= N; i++) {
        int p = read();
        if (p > 0)
            push_back(&graph[p], i);
    }

    dfs(1);

    int M = read();
    while (M--) {
        int a = read();
        int b = read();

        if (a < 3)
            update(1, 1, N, begin[b], end[b], a > 1);
        else
            printf("%d\n", query(1, 1, N, begin[b], end[b]));
    }
}
