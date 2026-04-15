#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

typedef struct {
    int head, tail;
    pii arr[40000];
} Queue;

Queue q;

int N;
int id[201][201];
int dp[201][201];
int arr[201][201];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

pii pop(Queue *q)
{
    return q->arr[q->head++];
}

bool empty(Queue *q)
{
    return q->head == q->tail;
}

void push(Queue *q, pii val)
{
    q->arr[q->tail++] = val;
}

bool check(int x, int y)
{
    return x < 1 || y < 1 || x > N || y > N;
}

void solve(void)
{
    while (!empty(&q)) {
        pii cur = pop(&q);
        int x = cur.x;
        int y = cur.y;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (check(nx, ny))
                continue;

            if (!dp[nx][ny]) {
                id[nx][ny] = id[x][y];
                arr[nx][ny] = arr[x][y];
                dp[nx][ny] = dp[x][y] + 1;
                push(&q, (pii){nx, ny});
            } else if (dp[nx][ny] == dp[x][y] + 1 && id[nx][ny] != id[x][y]) {
                arr[nx][ny] = 0;
            }
        }
    }
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            scanf("%d", &arr[i][j]);

            if (arr[i][j]) {
                dp[i][j] = 1;
                id[i][j] = i * N + j;
                push(&q, (pii){i, j});
            }
        }
    }

    solve();

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
