#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct pii {
    int x, y;
} pii;

typedef struct {
    int head, tail;
    pii arr[102];
} Queue;

pii pop(Queue *que)
{
    return que->arr[que->head++];
}

bool empty(Queue *que)
{
    return que->head == que->tail;
}

void push(Queue *que, pii val)
{
    que->arr[que->tail++] = val;
}

int N;
pii arr[102];

bool solve(void)
{
    Queue q = {0};
    bool visit[102] = {0};

    visit[0] = true;
    push(&q, arr[0]);

    while (!empty(&q)) {
        pii pos = pop(&q);
        if (pos.x == arr[N + 1].x && pos.y == arr[N + 1].y)
            return true;

        for (int i = 0; i <= N + 1; i++) {
            if (!visit[i] && abs(pos.x - arr[i].x) + abs(pos.y - arr[i].y) <= 1000) {
                visit[i] = true;
                push(&q, arr[i]);
            }
        }
    }

    return false;
}

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--) {
        scanf("%d", &N);
        for (int i = 0; i <= N + 1; i++)
            scanf("%d %d", &arr[i].x, &arr[i].y);

        puts(solve() ? "happy" : "sad");
    }
}
