#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

int len;
pii arr[100000];

void pop(void)
{
    len--;
}

int size(void)
{
    return len;
}

void push(pii val)
{
    arr[len++] = val;
}

pii peek(int idx)
{
    return arr[len - idx];
}

int ccw(pii a, pii b, pii c)
{
    long x = a.x - b.x;
    long y = a.x - c.x;
    x *= a.y - c.y;
    y *= a.y - b.y;
    return (x > y) - (x < y);
}

int compare1(pii *a, pii *b)
{
    return a->x - b->x ?: a->y - b->y;
};

int compare2(pii *a, pii *b)
{
    return ccw(arr[0], *a, *b) ?: compare1(a, b);
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    qsort(arr, N, sizeof(pii), compare1);
    qsort(&arr[1], N - 1, sizeof(pii), compare2);

    for (int i = 0; i < N; i++) {
        while (size() > 1 && ccw(peek(2), peek(1), arr[i]) >= 0)
            pop();
        push(arr[i]);
    }

    printf("%d", size());
}
