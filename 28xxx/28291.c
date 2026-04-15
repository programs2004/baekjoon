#include <stdio.h>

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

char str[15];
int dp[52][52];
int arr[52][52];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int main(void)
{
    int m, n, k;
    scanf("%d %d %d", &m, &n, &k);

    Queue q = {0};
    while (k--) {
        int r, c;
        scanf("%s %d %d", str, &r, &c);

        arr[++r][++c] = str[9];
        if (arr[r][c] == 'b') {
            dp[r][c] = 16;
            push(&q, (pii){r, c});
        }
    }

    while (!empty(&q)) {
        pii p = pop(&q);
        for (int i = 0; i < 4; i++) {
            int nr = p.r + dr[i];
            int nc = p.c + dc[i];
            if (!arr[nr][nc] || dp[nr][nc])
                continue;

            dp[nr][nc] = dp[p.r][p.c] - 1;
            if (dp[nr][nc] < 2 || arr[nr][nc] != 'd')
                continue;

            push(&q, (pii){nr, nc});
        }
    }

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (arr[i][j] == 'l' && !dp[i][j]) {
                puts("failed");
                return 0;
            }
        }
    }

    puts("success");
}
