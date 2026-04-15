#include <stdio.h>
#include <string.h>

typedef struct {
    int head, tail;
    int arr[500];
} Queue;

int pop(Queue *q)
{
    return q->arr[q->head++];
}

int empty(Queue *q)
{
    return q->head == q->tail;
}

void push(Queue *q, int num)
{
    q->arr[q->tail++] = num;
}

int dp[501];
int graph[501][501];

void bfs(int n)
{
    Queue q = {0};
    memset(dp, -1, sizeof(dp));

    dp[1] = 0;
    push(&q, 1);

    while (!empty(&q)) {
        int u = pop(&q);
        for (int v = 1; v <= n; v++) {
            if (dp[v] < 0 && graph[u][v]) {
                push(&q, v);
                dp[v] = dp[u] + 1;
            }
        }
    }
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    while (m--) {
        int u, v;
        scanf("%d %d", &u, &v);
        graph[u][v] = graph[v][u] = 1;
    }

    int q;
    scanf("%d", &q);

    while (q--) {
        int w, u, v;
        scanf("%d %d %d", &w, &u, &v);

        graph[u][v] = w & 1;
        graph[v][u] = w & 1;

        bfs(n);

        for (int i = 1; i <= n; i++)
            printf("%d ", dp[i]);
        puts("");
    }
}
