#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int len, arr[10001];
} Heap;

int size(Heap *h)
{
    return h->len;
}

int top(Heap *h)
{
    return h->arr[1];
}

bool empty(Heap *h)
{
    return !h->len;
}

void swap(Heap *h, int x, int y)
{
    int tmp = h->arr[x];
    h->arr[x] = h->arr[y];
    h->arr[y] = tmp;
}

void push(Heap *h, int val)
{
    h->arr[++h->len] = val;
    for (int i = h->len; i > 1 && h->arr[i] < h->arr[i / 2]; i /= 2)
        swap(h, i, i / 2);
}

void pop(Heap *h)
{
    int cur = 1;
    h->arr[1] = h->arr[h->len--];

    while (cur * 2 <= h->len) {
        int lhs = cur * 2;
        int rhs = cur * 2 + 1;
        int next = cur;

        if (h->arr[lhs] < h->arr[next])
            next = lhs;
        if (rhs <= h->len && h->arr[rhs] < h->arr[next])
            next = rhs;
        if (cur == next)
            break;

        swap(h, cur, next);
        cur = next;
    }
}

Heap D, T;

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        char c;
        int x;
        scanf(" %c %d", &c, &x);
        if (c == 'D')
            push(&D, x);
        else
            push(&T, x);
    }

    double pos = 0;
    double sum = 0;
    double speed = 1;

    while (!empty(&D) || !empty(&T)) {
        int d = top(&D);
        int t = top(&T);
        if (empty(&T) || (!empty(&D) && sum + (d - pos) * speed < t)) {
            sum += (d - pos) * speed;
            pos = d;
            pop(&D);
        } else {
            pos += (t - sum) / speed;
            sum = t;
            pop(&T);
        }
        speed++;
    }

    sum += (1000 - pos) * speed;
    printf("%.f", sum);
}
