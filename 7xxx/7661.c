#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

typedef struct {
    int head;
    int tail;
    pii arr[1000000];
} Queue;

Queue q;
int N, M, K;
int dp[1002][1002];

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

pii pop(Queue *q)
{
    return q->arr[q->head++];
}

void clear(Queue *q)
{
    q->head = q->tail = 0;
}

bool empty(Queue *q)
{
    return q->head == q->tail;
}

void push(Queue *q, pii val)
{
    q->arr[q->tail++] = val;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

bool check(int x, int y)
{
    return x < 1 || y < 1 || x > N || y > M || dp[x][y];
}

void solve(void)
{
    clear(&q);
    memset(dp, 0, sizeof(dp));

    while (K--) {
        int x, y;
        scanf("%d %d", &x, &y);

        dp[x][y] = 1;
        push(&q, (pii){x, y});
    }

    int res = 1;

    while (!empty(&q)) {
        pii pos = pop(&q);
        int x = pos.x;
        int y = pos.y;

        res = max(res, dp[x][y]);

        for (int i = 0; i < 8; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (!check(nx, ny)) {
                push(&q, (pii){nx, ny});
                dp[nx][ny] = dp[x][y] + 1;
            }
        }
    }

    printf("%d\n", res);
}

int main(void)
{
    while (scanf("%d %d %d", &N, &M, &K), N != 0)
        solve();
}
