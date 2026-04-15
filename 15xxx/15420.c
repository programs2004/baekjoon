#include <math.h>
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

long cross(pii a, pii b, pii c)
{
    long x = a.x - b.x;
    long y = a.x - c.x;
    x *= a.y - c.y;
    y *= a.y - b.y;
    return labs(x - y);
}

double distance(pii a, pii b)
{
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

int compare1(const void *x, const void *y)
{
    pii a = *(pii *)x;
    pii b = *(pii *)y;
    return a.x - b.x ?: a.y - b.y;
}

int compare2(const void *x, const void *y)
{
    pii a = *(pii *)x;
    pii b = *(pii *)y;
    return ccw1(arr[0], a, b) ?: compare1(x, y);
}

int main(void)
{
    int N, R;
    scanf("%d %d", &N, &R);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    qsort(arr, N, sizeof(pii), compare1);
    qsort(&arr[1], N - 1, sizeof(pii), compare2);

    for (int i = 0; i < N; i++) {
        while (size() > 1 && ccw1(peek(2), peek(1), arr[i]) >= 0)
            pop();
        push(arr[i]);
    }

    double min = 1e9;
    for (int i = 0, j = 1; i < size(); i++) {
        pii p1 = arr[i];
        pii p2 = arr[next(i)];

        while (ccw2(p1, p2, arr[j], arr[next(j)]) < 0)
            j = next(j);

        min = fmin(min, cross(p1, p2, arr[j]) / distance(p1, p2));
    }

    printf("%f", min);
}
