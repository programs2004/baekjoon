#include <stdio.h>

typedef struct {
    int r, c;
} pii;

typedef struct {
    int head, tail;
    pii arr[1000000];
} Queue;

pii pop(Queue *q)
{
    return q->arr[q->head++];
}

int size(Queue *q)
{
    return q->tail - q->head;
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
char str[1002][1002];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int bfs(int r, int c)
{
    push(&q, (pii){r, c});

    int end = 2;
    while (!empty(&q)) {
        pii p = pop(&q);
        for (int i = 0; i < 4; i++) {
            for (int j = 1; j <= end; j++) {
                int nr = p.r + dr[i] * j;
                int nc = p.c + dc[i] * j;
                if (!str[nr][nc])
                    break;

                if (str[nr][nc] == '*') {
                    str[nr][nc] = '.';
                    push(&q, (pii){nr, nc});
                }
                if (str[nr][nc] == '#')
                    str[nr][nc] = '*';
            }
        }
        end = 1;
    }

    return q.tail - 1;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        scanf("%s", &str[i][1]);

    int r, c, cnt = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (str[i][j] == '|')
                str[i][j] = 0;
            if (str[i][j] == '@')
                str[r = i][c = j] = '.';
            if (str[i][j] == '*' || str[i][j] == '#')
                cnt++;
        }
    }

    int sum = bfs(r, c);
    printf("%d %d", sum, cnt - sum);
}
