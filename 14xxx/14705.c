#include <stdio.h>

typedef struct {
    int p, k;
} pii;

typedef struct {
    int head, tail;
    pii arr[1000000];
} Queue;

pii pop(Queue *q)
{
    return q->arr[q->head++];
}

int empty(Queue *q)
{
    return q->head == q->tail;
}

void push(Queue *q, pii val)
{
    q->arr[q->tail++] = val;
}

Queue q;
int dp[500000][2];

void go(pii cur, int next, int n)
{
    int k = !cur.k;
    next = (next + n) % n;

    if (!dp[next][k]) {
        push(&q, (pii){next, k});
        dp[next][k] = dp[cur.p][!k] + 1;
    }
}

int main(void)
{
    int n, x, y, dx, dy;
    scanf("%d %d %d %d %d", &n, &x, &y, &dx, &dy);

    go((pii){0}, x - y, n);

    while (!empty(&q)) {
        pii cur = pop(&q);
        if (!cur.p) {
            printf("%d", dp[cur.p][cur.k] - 1);
            return 0;
        }

        if (cur.k & 1) {
            go(cur, cur.p - dx, n);
            go(cur, cur.p + dx, n);
        } else {
            go(cur, cur.p - dy, n);
            go(cur, cur.p + dy, n);
        }
    }

    puts("Evil Galazy");
}
