#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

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

int N, M;
int arr[500001];
int end[500001];
int begin[500001];
long tree[500001];
Vec graph[500001];

void update(int idx, int val)
{
    while (idx <= N) {
        tree[idx] += val;
        idx += idx & -idx;
    }
}

long query(int idx)
{
    long sum = 0;
    while (idx > 0) {
        sum += tree[idx];
        idx -= idx & -idx;
    }
    return sum;
}

void dfs(int u)
{
    static int cnt = 1;
    begin[u] = cnt++;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        dfs(v);
    }

    end[u] = cnt;
}

char read_char(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;
    return c;
}

int read_int(void)
{
    char c = read_char();

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    N = read_int();
    M = read_int();

    for (int i = 1; i <= N; i++) {
        arr[i] = read_int();
        if (i > 1)
            push_back(&graph[read_int()], i);
    }

    dfs(1);

    while (M--) {
        char a = read_char();
        int b = read_int();

        if (a & 1) {
            printf("%ld\n", arr[b] + query(begin[b]));
        } else {
            int c = read_int();
            update(begin[b] + 1, c);
            update(end[b], -c);
        }
    }
}
