#include <ctype.h>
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
int arr[1001][1001];

int dr[] = {-1, 0, 1, 0};
int dc[] = {0, -1, 0, 1};

int min(int a, int b)
{
    return a < b ? a : b;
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
    int n, m, a, b;
    scanf("%d %d %d %d", &n, &m, &a, &b);

    while (a--) {
        int r = scan();
        int c = scan();
        arr[r][c] = -scan();
    }

    while (b--) {
        int r = scan();
        int c = scan();
        arr[r][c] = 1;
        push(&q, (pii){r, c});
    }

    int ans = 1e9;
    while (!empty(&q)) {
        pii p = pop(&q);
        for (int i = 0; i < 4; i++) {
            int nr = p.r + dr[i];
            int nc = p.c + dc[i];
            if (nr < 1 || nc < 1 || nr > n || nc > m || arr[nr][nc] > 0)
                continue;
            if (arr[nr][nc] < 0)
                ans = min(ans, -arr[nr][nc] * arr[p.r][p.c]);

            push(&q, (pii){nr, nc});
            arr[nr][nc] = arr[p.r][p.c] + 1;
        }
    }

    printf("%d", ans);
}
