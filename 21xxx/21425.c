#include <stdio.h>

typedef struct {
    int h, r, c;
} pii;

typedef struct {
    int head, tail;
    pii arr[125000];
} queue;

pii deque(queue *q)
{
    return q->arr[q->head++];
}

int empty(queue *q)
{
    return q->head == q->tail;
}

void enque(queue *q, pii num)
{
    q->arr[q->tail++] = num;
}

queue q;
int dp[52][52][52];
char arr[52][52][52];

void go(int h, int r, int c, int x)
{
    if (!dp[h][r][c] && arr[h][r][c] == '.') {
        dp[h][r][c] = x;
        enque(&q, (pii){h, r, c});
    }
}

int bfs(pii s, pii e)
{
    go(s.h, s.r, s.c, 1);

    while (!empty(&q)) {
        pii p = deque(&q);

        int num = dp[p.h][p.r][p.c];
        go(p.h, p.r - 1, p.c, num + 1);
        go(p.h, p.r, p.c - 1, num + 1);
        go(p.h, p.r + 1, p.c, num + 1);
        go(p.h, p.r, p.c + 1, num + 1);
        go(p.h + 1, p.r, p.c, num + 1);
    }

    return dp[e.h][e.r][e.c] - 1;
}

int main(void)
{
    int h, m, n;
    scanf("%d %d %d", &h, &m, &n);

    for (int i = 1; i <= h; i++)
        for (int j = 1; j <= m; j++)
            scanf("%s", &arr[i][j][1]);

    pii s, e;
    for (int j = 1; j <= m; j++) {
        for (int k = 1; k <= n; k++) {
            if (arr[1][j][k] == '1') {
                arr[1][j][k] = '.';
                s = (pii){1, j, k};
            }
            if (arr[h][j][k] == '2') {
                arr[h][j][k] = '.';
                e = (pii){h, j, k};
            }
        }
    }

    printf("%d", bfs(s, e) * 5);
}
