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

int ccw(pii a, pii b, pii c)
{
    return (a.x - b.x) * (a.y - c.y) - (a.x - c.x) * (a.y - b.y);
}

double distance(pii a, pii b)
{
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

int compare1(pii *a, pii *b)
{
    return a->x - b->x ?: a->y - b->y;
};

int compare2(pii *a, pii *b)
{
    return ccw(arr[0], *a, *b) ?: compare1(a, b);
}

void solve(int n)
{
    for (int i = 0; i < n; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    qsort(arr, n, sizeof(pii), compare1);
    qsort(&arr[1], n - 1, sizeof(pii), compare2);

    clear();
    for (int i = 0; i < n; i++) {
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

    static int T = 1;
    printf("Case %d: %.2f\n", T++, ceil(min * 100) / 100);
}

int main(void)
{
    int N;
    while (scanf("%d", &N), N > 0)
        solve(N);
}
