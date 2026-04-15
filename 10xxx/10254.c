#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

int len;
pii arr[200000];

void pop(void)
{
    len--;
}

void clear(void)
{
    len = 0;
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

int next(int idx)
{
    return (idx + 1) % size();
}

int ccw1(pii a, pii b, pii c)
{
    long x = a.x - b.x;
    long y = a.x - c.x;
    x *= a.y - c.y;
    y *= a.y - b.y;
    return (x > y) - (x < y);
}

int ccw2(pii a, pii b, pii c, pii d)
{
    d.x -= c.x - b.x;
    d.y -= c.y - b.y;
    return ccw1(a, b, d);
}

long distance(pii a, pii b)
{
    long x = a.x - b.x;
    long y = a.y - b.y;
    return x * x + y * y;
}

int compare1(pii *a, pii *b)
{
    return a->x - b->x ?: a->y - b->y;
};

int compare2(pii *a, pii *b)
{
    return ccw1(arr[0], *a, *b) ?: compare1(a, b);
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    qsort(arr, N, sizeof(pii), compare1);
    qsort(&arr[1], N - 1, sizeof(pii), compare2);

    for (int i = 0; i < N; i++) {
        while (size() > 1 && ccw1(peek(2), peek(1), arr[i]) >= 0)
            pop();
        push(arr[i]);
    }

    pii p1 = arr[0];
    pii p2 = arr[1];

    for (int i = 0, j = 1; i < size(); i++) {
        while (ccw2(arr[i], arr[next(i)], arr[j], arr[next(j)]) < 0)
            j = next(j);

        if (distance(p1, p2) < distance(arr[i], arr[j])) {
            p1 = arr[i];
            p2 = arr[j];
        }
    }

    clear();
    printf("%d %d %d %d\n", p1.x, p1.y, p2.x, p2.y);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
