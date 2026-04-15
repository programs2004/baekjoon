#include <math.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

int len;
pii arr[1000];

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

int next(int idx)
{
    return (idx + 1) % size();
}

int prev(int idx)
{
    return (idx + size() - 1) % size();
}

int ccw(pii a, pii b, pii c)
{
    long x = a.x - b.x;
    long y = a.x - c.x;
    x *= a.y - c.y;
    y *= a.y - b.y;
    return (x > y) - (x < y);
}

double distance(pii a, pii b)
{
    long x = a.x - b.x;
    long y = a.y - b.y;
    return sqrt(x * x + y * y);
}

long product(pii a, pii b, pii c)
{
    long x1 = a.x - b.x;
    long y1 = a.y - b.y;
    long x2 = c.x - b.x;
    long y2 = c.y - b.y;
    return x1 * x2 + y1 * y2;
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
    int N, L;
    scanf("%d %d", &N, &L);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    qsort(arr, N, sizeof(pii), compare1);
    qsort(&arr[1], N - 1, sizeof(pii), compare2);

    for (int i = 0; i < N; i++) {
        while (size() > 1 && ccw(peek(2), peek(1), arr[i]) >= 0)
            pop();
        push(arr[i]);
    }

    double sum = 0;
    for (int i = 0; i < size(); i++) {
        double d1 = distance(arr[prev(i)], arr[i]);
        double d2 = distance(arr[i], arr[next(i)]);
        sum += d1;

        long dot = product(arr[prev(i)], arr[i], arr[next(i)]);
        double angle = acos(-dot / d1 / d2);
        sum += L * angle;
    }

    printf("%.f", sum);
}
