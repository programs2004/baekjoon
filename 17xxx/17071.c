#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int head, tail;
    int arr[1000002];
} Queue;

int pop(Queue *q)
{
    return q->arr[q->head++];
}

int size(Queue *q)
{
    return q->tail - q->head;
}

bool empty(Queue *q)
{
    return q->head == q->tail;
}

void push(Queue *q, int num)
{
    q->arr[q->tail++] = num;
}

Queue q;
bool arr[2][500001];

void go(int time, int pos)
{
    if (0 <= pos && pos <= 5e5 && !arr[time & 1][pos]) {
        push(&q, pos);
        arr[time & 1][pos] = true;
    }
}

int bfs(int n, int m)
{
    push(&q, n);
    arr[0][n] = true;

    for (int i = 0; (m += i) <= 5e5; i++) {
        if (arr[i & 1][m])
            return i;

        for (int j = size(&q); j > 0; j--) {
            int pos = pop(&q);
            go(i + 1, pos - 1);
            go(i + 1, pos + 1);
            go(i + 1, pos * 2);
        }
    }

    return -1;
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);
    printf("%d", bfs(N, K));
}
