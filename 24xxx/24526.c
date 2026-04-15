#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int len;
    int *arr;
} vector_t;

int size(vector_t *v)
{
    return v->len;
}

int at(vector_t *v, int idx)
{
    return v->arr[idx];
}

void push_back(vector_t *v, int num)
{
    v->arr = realloc(v->arr, sizeof(int) * (v->len + 1));
    v->arr[v->len++] = num;
}

typedef struct {
    int head, tail;
    int arr[500000];
} queue_t;

int empty(queue_t *q)
{
    return q->head == q->tail;
}

void push(queue_t *q, int num)
{
    q->arr[q->tail++] = num;
}

int pop(queue_t *q)
{
    return q->arr[q->head++];
}

int degree[100001];
vector_t graph[100001];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    while (m--) {
        int u, v;
        scanf("%d %d", &u, &v);

        degree[u]++;
        push_back(&graph[v], u);
    }

    int cnt = 0;
    queue_t q = {0};

    for (int i = 1; i <= n; i++) {
        if (!degree[i]) {
            cnt++;
            push(&q, i);
        }
    }

    while (!empty(&q)) {
        int u = pop(&q);
        for (int i = 0; i < size(&graph[u]); i++) {
            int v = at(&graph[u], i);
            if (!--degree[v]) {
                cnt++;
                push(&q, v);
            }
        }
    }

    printf("%d", cnt);
}
