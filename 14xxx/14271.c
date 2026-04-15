#include <stdio.h>
#include <string.h>

#define N 1500
#define M 9000

typedef struct {
    int r, c;
} pii;

typedef struct {
    int head, tail;
    pii arr[M];
} Queue;

pii pop(Queue *q)
{
    pii val = q->arr[q->head];
    q->head = (q->head + 1) % M;
    return val;
}

void push(Queue *q, pii val)
{
    q->arr[q->tail] = val;
    q->tail = (q->tail + 1) % M;
}

int size(Queue *q)
{
    return (q->tail - q->head + M) % M;
}

Queue q;
char str[3050][3050];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    memset(str, '.', sizeof(str));
    for (int i = 0; i < n; i++)
        scanf("%s", &str[i + N][N]);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (str[i + N][j + N] == 'o')
                push(&q, (pii){i + N, j + N});

    int k;
    scanf("%d", &k);

    int sum = size(&q);
    while (k--) {
        for (int i = size(&q); i > 0; i--) {
            pii p = pop(&q);

            for (int j = 0; j < 4; j++) {
                int nr = p.r + dr[j];
                int nc = p.c + dc[j];

                if (str[nr][nc] != 'o') {
                    str[nr][nc] = 'o';
                    push(&q, (pii){nr, nc});
                }
            }
        }

        sum += size(&q);
    }

    printf("%d", sum);
}
