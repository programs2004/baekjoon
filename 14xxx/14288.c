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
int end[100001];
int top[100001];
int down[100001];
int begin[100001];
Vec graph[100001];

int query(int arr[], int idx)
{
    int sum = 0;
    while (idx > 0) {
        sum += arr[idx];
        idx -= idx & -idx;
    }
    return sum;
}

void update(int arr[], int idx, int val)
{
    while (idx <= N) {
        arr[idx] += val;
        idx += idx & -idx;
    }
}

void dfs(int u)
{
    static int cnt;
    begin[u] = ++cnt;

    for (int i = 0; i < size(&graph[u]); i++) {
        int v = at(&graph[u], i);
        dfs(v);
    }

    end[u] = cnt;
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
    N = read();
    M = read();

    for (int i = 1; i <= N; i++) {
        int p = read();
        if (p > 0)
            push_back(&graph[p], i);
    }

    dfs(1);

    int dir = 0;
    while (M--) {
        int a = read();

        if (a < 2) {
            int b = read();
            int c = read();

            if (dir) {
                update(top, begin[b], c);
            } else {
                update(down, begin[b], c);
                update(down, end[b] + 1, -c);
            }
        } else if (a < 3) {
            int b = read();
            printf("%d\n", query(top, end[b]) - query(top, begin[b] - 1) + query(down, begin[b]));
        } else {
            dir ^= 1;
        }
    }
}
