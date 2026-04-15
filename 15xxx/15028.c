#include <math.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

int len;
pii arr[100];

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
    return (a.x - b.x) * (a.y - c.y) - (a.x - c.x) * (a.y - b.y);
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
    return ccw(arr[0], a, b) ?: compare1(x, y);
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

    double min = 1e6;
    for (int i = 0; i < size(); i++) {
        double max = 0;
        for (int j = 0; j < size(); j++) {
            pii p1 = arr[i];
            pii p2 = arr[(i + 1) % size()];
            pii p3 = arr[j];
            max = fmax(max, abs(ccw(p1, p2, p3)) / distance(p1, p2));
        }
        min = fmin(min, max);
    }

    printf("%f", min);
}
