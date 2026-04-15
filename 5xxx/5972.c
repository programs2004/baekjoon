#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    pii *arr;
    int len;
} Vec;

void push_back(Vec *vec, int v, int w)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = (pii){v, w};
}

int size;
int dp[50001];
int heap[50001];
Vec graph[50001];

void swap(int x, int y)
{
    int tmp = heap[x];
    heap[x] = heap[y];
    heap[y] = tmp;
}

void push(int x)
{
    heap[++size] = x;
    for (int i = size; i > 1 && heap[i] < heap[i / 2]; i /= 2)
        swap(i, i / 2);
}

int pop(void)
{
    int res = heap[1];
    heap[1] = heap[size--];

    int cur = 1;
    while (cur * 2 <= size) {
        int lhs = cur * 2;
        int rhs = cur * 2 + 1;
        int next = cur;

        if (heap[lhs] < heap[next])
            next = lhs;
        if (rhs <= size && heap[rhs] < heap[next])
            next = rhs;
        if (cur == next)
            break;

        swap(cur, next);
        cur = next;
    }

    return res;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    while (M--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        push_back(&graph[u], v, w);
        push_back(&graph[v], u, w);
    }

    for (int i = 1; i <= N; i++)
        dp[i] = 1e8;

    push(1);
    dp[1] = 0;

    while (size != 0) {
        int u = pop();

        for (int i = 0; i < graph[u].len; i++) {
            int v = graph[u].arr[i].v;
            int w = graph[u].arr[i].w;

            if (dp[v] > w + dp[u]) {
                push(v);
                dp[v] = w + dp[u];
            }
        }
    }

    printf("%d", dp[N]);
}
