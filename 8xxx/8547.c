#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int len, arr[100001];
} Heap;

Heap h;

int size(Heap *h)
{
    return h->len;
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

int pop(Heap *h)
{
    int res = h->arr[1];
    h->arr[1] = h->arr[h->len--];

    int cur = 1;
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

    return res;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        int val;
        scanf("%d", &val);
        push(&h, val);
    }

    int cnt = 1;
    while (size(&h) > 1) {
        int x = pop(&h);
        int y = pop(&h);

        if (x == y) {
            push(&h, x * 2);
        } else {
            cnt++;
            push(&h, y);
        }
    }

    printf("%d\n", cnt);
}
