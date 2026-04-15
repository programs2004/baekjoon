#include <stdio.h>

typedef struct {
    int r, c, x;
} pii;

typedef struct {
    int head, tail;
    pii arr[175];
} Queue;

pii pop(Queue *q)
{
    return q->arr[q->head++];
}

int empty(Queue *q)
{
    return q->head == q->tail;
}

void push(Queue *q, pii num)
{
    q->arr[q->tail++] = num;
}

int arr[5][5];
int dp[5][5][7];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int bounds(int r, int c, int x)
{
    if (r < 0 || c < 0 || r > 4 || c > 4)
        return 0;
    if (arr[r][c] < 0 || dp[r][c][x])
        return 0;
    return 1;
}

int bfs(int r, int c)
{
    Queue q = {0};

    dp[r][c][0] = 1;
    push(&q, (pii){r, c, 0});

    while (!empty(&q)) {
        pii p = pop(&q);
        if (arr[p.r][p.c] > 5 && p.x == 6)
            return dp[p.r][p.c][6];

        for (int i = 0; i < 4; i++) {
            int nr = p.r + dr[i];
            int nc = p.c + dc[i];
            int nx = p.x + (arr[nr][nc] == p.x + 1);
            if (!bounds(nr, nc, nx))
                continue;

            push(&q, (pii){nr, nc, nx});
            dp[nr][nc][nx] = dp[p.r][p.c][p.x] + 1;
        }
    }

    return 0;
}

int main(void)
{
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            scanf("%d", &arr[i][j]);

    int r, c;
    scanf("%d %d", &r, &c);
    printf("%d", bfs(r, c) - 1);
}
