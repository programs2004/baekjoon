#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y, d;
} pii;

typedef struct {
    int len, arr[152917];
} Vec;

int size(Vec *vec)
{
    return vec->len;
}

void clear1(Vec *vec)
{
    vec->len = 0;
}

void push_back(Vec *vec, int val)
{
    vec->arr[vec->len++] = val;
}

int at(Vec *vec, int idx)
{
    return vec->arr[idx];
}

typedef struct {
    int head, tail;
    pii arr[87381];
} Queue;

pii pop(Queue *que)
{
    return que->arr[que->head++];
}

void clear2(Queue *que)
{
    que->head = que->tail = 0;
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

void push(Queue *que, pii val)
{
    que->arr[que->tail++] = val;
}

Vec v;
Queue q;

bool arr[512][512];

bool check(int x, int y, int d)
{
    for (int i = x; i < x + d; i++)
        for (int j = y; j < y + d; j++)
            if (arr[i][j] != arr[x][y])
                return false;

    return true;
}

void bfs(int n)
{
    clear1(&v);
    clear2(&q);

    push(&q, (pii){0, 0, n});

    while (!empty(&q)) {
        pii cur = pop(&q);
        int x = cur.x;
        int y = cur.y;
        int d = cur.d;

        if (check(x, y, d)) {
            push_back(&v, 0);
            push_back(&v, arr[x][y]);
        } else {
            push_back(&v, 1);

            d /= 2;
            push(&q, (pii){x, y, d});
            push(&q, (pii){x, y + d, d});
            push(&q, (pii){x + d, y, d});
            push(&q, (pii){x + d, y + d, d});
        }
    }
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            scanf("%d", &arr[i][j]);

    bfs(N);

    int sum = 0;
    for (int i = 0; i < size(&v) % 4; i++) {
        sum <<= 1;
        sum |= at(&v, i);
    }
    printf("%X", sum);

    for (int i = size(&v) % 4; i < size(&v); i += 4) {
        int sum = 0;
        for (int j = 0; j < 4; j++) {
            sum <<= 1;
            sum |= at(&v, i + j);
        }
        printf("%X", sum);
    }

    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
