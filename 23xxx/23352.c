#include <stdio.h>
#include <string.h>

typedef struct {
    int r, c;
} pii;

typedef struct {
    int head, tail;
    pii arr[2500];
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

int dp[52][52];
int arr[52][52];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

pii bfs(int r, int c)
{
    memset(dp, -1, sizeof(dp));
    dp[r][c] = 0;

    Queue q = {0};
    push(&q, (pii){r, c});

    while (!empty(&q)) {
        pii pos = pop(&q);
        r = pos.r;
        c = pos.c;

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (arr[nr][nc] > 0 && dp[nr][nc] < 0) {
                dp[nr][nc] = dp[r][c] + 1;
                push(&q, (pii){nr, nc});
            }
        }
    }

    return (pii){r, c};
}

int max(int a, int b)
{
    return a > b ? a : b;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            scanf("%d", &arr[i][j]);

    int num = 0;
    int val = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (arr[i][j] > 0) {
                pii pos = bfs(i, j);
                int r = pos.r;
                int c = pos.c;

                if (val < dp[r][c]) {
                    num = 0;
                    val = dp[r][c];
                }

                if (val == dp[r][c])
                    num = max(num, arr[i][j] + arr[r][c]);
            }
        }
    }

    printf("%d", num);
}
