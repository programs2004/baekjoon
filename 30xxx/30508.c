#include <ctype.h>
#include <stdio.h>

typedef struct {
    int r, c, w;
} pii;

typedef struct {
    int head, tail;
    pii arr[1000000];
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
int arr[1002][1002];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int sum(int a, int b, int c, int d)
{
    a--, b--, c--, d--;
    return arr[c][d] - arr[a][d] - arr[c][b] + arr[a][b];
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    int n, m, h, w;
    scanf("%d %d %d %d", &n, &m, &h, &w);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            arr[i][j] = scan();

    int k = scan();

    while (k--) {
        int r = scan();
        int c = scan();

        push(&q, (pii){r, c, arr[r][c]});
        arr[r][c] = 0;
    }

    while (!empty(&q)) {
        pii p = pop(&q);
        for (int i = 0; i < 4; i++) {
            int nr = p.r + dr[i];
            int nc = p.c + dc[i];
            if (arr[nr][nc] < p.w)
                continue;

            push(&q, (pii){nr, nc, arr[nr][nc]});
            arr[nr][nc] = 0;
        }
    }

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            arr[i][j] += arr[i][j - 1] + arr[i - 1][j] - arr[i - 1][j - 1];

    int cnt = 0;
    for (int i = 1; i <= n - h + 1; i++)
        for (int j = 1; j <= m - w + 1; j++)
            if (!sum(i, j, i + h, j + w))
                cnt++;

    printf("%d", cnt);
}
