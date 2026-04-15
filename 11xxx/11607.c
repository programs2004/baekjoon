#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

typedef struct {
    int head, tail;
    pii arr[250000];
} Queue;

Queue q;

pii pop(Queue *que)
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

void push(Queue *que, pii val)
{
    que->arr[que->tail++] = val;
}

int N, M;
int dp[501][501];
int arr[501][501];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool check(int x, int y)
{
    return x < 1 || y < 1 || x > N || y > M || ~dp[x][y];
}

void solve(void)
{
    memset(dp, -1, sizeof(dp));

    dp[1][1] = 0;
    push(&q, (pii){1, 1});

    while (!empty(&q)) {
        pii pos = pop(&q);
        int x = pos.x;
        int y = pos.y;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i] * arr[x][y];
            int ny = y + dy[i] * arr[x][y];

            if (!check(nx, ny)) {
                push(&q, (pii){nx, ny});
                dp[nx][ny] = dp[x][y] + 1;
            }
        }
    }
}

int main(void)
{
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            int num;
            scanf("%1d", &num);
            arr[i][j] = num;
        }
    }

    solve();

    if (dp[N][M] < 0)
        printf("IMPOSSIBLE");
    else
        printf("%d", dp[N][M]);
}
