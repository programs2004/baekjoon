#include <stdio.h>

typedef struct {
    int r, c;
} pii;

typedef struct {
    int head, tail;
    pii arr[200000];
} Queue;

int size(Queue *q)
{
    return q->tail - q->head;
}

pii deque(Queue *q)
{
    return q->arr[q->head++];
}

void enque(Queue *q, pii num)
{
    q->arr[q->tail++] = num;
}

Queue q;
char str[2][100001];

void go(int lo, int hi, int r, int c)
{
    if (c > lo && (c >= hi || str[r][c] != '0')) {
        enque(&q, (pii){r, c});
        if (c < hi)
            str[r][c] = '0';
    }
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);
    scanf("%s %s", str[0], str[1]);

    go(-1, n, 0, 0);

    for (int i = 0; size(&q) > 0; i++) {
        for (int j = size(&q); j > 0; j--) {
            pii p = deque(&q);
            if (p.c >= n) {
                puts("1");
                return 0;
            }

            go(i, n, p.r, p.c - 1);
            go(i, n, p.r, p.c + 1);
            go(i, n, !p.r, p.c + m);
        }
    }

    puts("0");
}
