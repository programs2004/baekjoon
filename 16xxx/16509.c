#include <stdio.h>
#include <string.h>

typedef struct {
    int r, c;
} pii;

typedef struct {
    int head, tail;
    pii arr[90];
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
int dp[10][9];
int arr[10][9];

int dr[] = {-3, -3, -2, -2, 2, 2, 3, 3};
int dc[] = {-2, 2, -3, 3, -3, 3, -2, 2};

int check(int r, int c, int d)
{
    if (d == 0)
        return !arr[r - 1][c] && !arr[r - 2][c - 1];
    if (d == 1)
        return !arr[r - 1][c] && !arr[r - 2][c + 1];
    if (d == 2)
        return !arr[r][c - 1] && !arr[r - 1][c - 2];
    if (d == 3)
        return !arr[r][c - 1] && !arr[r - 1][c + 2];
    if (d == 4)
        return !arr[r][c + 1] && !arr[r + 1][c - 2];
    if (d == 5)
        return !arr[r][c + 1] && !arr[r + 1][c + 2];
    if (d == 6)
        return !arr[r + 1][c] && !arr[r + 2][c - 1];
    return !arr[r + 1][c] && !arr[r + 2][c + 1];
}

int bounds(int r, int c)
{
    return r >= 0 && c >= 0 && r < 10 && c < 9 && !dp[r][c];
}

int main(void)
{
    pii s, e;
    scanf("%d %d %d %d", &s.r, &s.c, &e.r, &e.c);

    push(&q, s);
    dp[s.r][s.c] = 1;
    arr[e.r][e.c] = 1;

    while (!empty(&q)) {
        pii p = pop(&q);
        for (int i = 0; i < 8; i++) {
            int nr = p.r + dr[i];
            int nc = p.c + dc[i];

            if (bounds(nr, nc) && check(p.r, p.c, i)) {
                push(&q, (pii){nr, nc});
                dp[nr][nc] = dp[p.r][p.c] + 1;
            }
        }
    }

    printf("%d", dp[e.r][e.c] - 1);
}
