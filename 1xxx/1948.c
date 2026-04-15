#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    int len;
    pii *arr;
} Vec;

int size(Vec *vec)
{
    return vec->len;
}

pii at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

void push_back(Vec *vec, pii val)
{
    vec->arr = realloc(vec->arr, sizeof(pii) * (vec->len + 1));
    vec->arr[vec->len++] = val;
}

typedef struct {
    int head, tail;
    int arr[10000];
} Queue;

int pop(Queue *que)
{
    return que->arr[que->head++];
}

void clear(Queue *que)
{
    que->head = que->tail = 0;
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

void push(Queue *que, int val)
{
    que->arr[que->tail++] = val;
}

Queue q;
int cost[2][10001];
Vec graph[2][10001];
int degree[2][10001];

int max(int x, int y)
{
    return x > y ? x : y;
}

void bfs(int begin, int cost[], int degree[], Vec graph[])
{
    clear(&q);
    push(&q, begin);

    while (!empty(&q)) {
        int u = pop(&q);
        for (int i = 0; i < size(&graph[u]); i++) {
            pii pos = at(&graph[u], i);
            int v = pos.v;
            int w = pos.w;

            degree[v]--;
            cost[v] = max(cost[v], cost[u] + w);

            if (!degree[v])
                push(&q, v);
        }
    }
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    int u, v, w;
    while (M--) {
        scanf("%d %d %d", &u, &v, &w);

        degree[0][v]++;
        degree[1][u]++;

        push_back(&graph[0][u], (pii){v, w});
        push_back(&graph[1][v], (pii){u, w});
    }

    scanf("%d %d", &u, &v);

    bfs(u, cost[0], degree[0], graph[0]);
    bfs(v, cost[1], degree[1], graph[1]);

    int cnt = 0;
    int res = 0;

    for (int i = 1; i <= N; i++) {
        for (int j = 0; j < size(&graph[0][i]); j++) {
            pii pos = at(&graph[0][i], j);
            int v = pos.v;
            int w = pos.w;

            int distance = cost[0][i] + cost[1][v] + w;

            if (res < distance) {
                cnt = 0;
                res = distance;
            }
            if (res == distance)
                cnt++;
        }
    }

    printf("%d\n%d", res, cnt);
}
