#include <stdio.h>
#include <string.h>

typedef struct {
    int r, c, x;
} pii;

typedef struct {
    int head, tail;
    pii arr[20000];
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

Queue q;
int arr[102][102];
int dp[102][102][2];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    memset(dp, 0x3f, sizeof(dp));

    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            scanf("%d", &arr[i][j]);
            arr[i][j]++;
        }
    }

    dp[1][1][0] = 0;
    push(&q, (pii){1, 1, 0});

    while (!empty(&q)) {
        pii p = pop(&q);
        for (int i = 0; i < 4; i++) {
            int nr = p.r + dr[i];
            int nc = p.c + dc[i];
            int nx = p.x + (arr[nr][nc] > 2);
            if (!arr[nr][nc] || !p.x && arr[nr][nc] == 2)
                continue;

            if (dp[nr][nc][nx] > 1e6) {
                push(&q, (pii){nr, nc, nx});
                dp[nr][nc][nx] = dp[p.r][p.c][p.x] + 1;
            }
        }
    }

    int ans = min(dp[n][m][0], dp[n][m][1]);
    if (ans > k)
        puts("Fail");
    else
        printf("%d", ans);
}
