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

int next(int idx)
{
    return (idx + 1) % size();
}

long distance(pii a, pii b)
{
    long x = a.x - b.x;
    long y = a.y - b.y;
    return x * x + y * y;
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

long max(long x, long y)
{
    return x > y ? x : y;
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
        while (size() > 1 && ccw1(peek(2), peek(1), arr[i]) >= 0)
            pop();
        push(arr[i]);
    }

    long mx = 0;
    for (int i = 0, j = 1; i < size(); i++) {
        while (ccw2(arr[i], arr[next(i)], arr[j], arr[next(j)]) < 0)
            j = next(j);
        mx = max(mx, distance(arr[i], arr[j]));
    }

    printf("%ld", mx);
}
