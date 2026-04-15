#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int ccw(pii a, pii b, pii c)
{
    return (a.x - b.x) * (a.y - c.y) - (a.y - b.y) * (a.x - c.x);
}

void swap(pii *a, pii *b)
{
    pii tmp = *a;
    *a = *b;
    *b = tmp;
}

int compare(pii a, pii b)
{
    return a.x - b.x ?: a.y - b.y;
}

int cross(pii a, pii b, pii c, pii d)
{
    int ab = ccw(a, b, c) * ccw(a, b, d);
    int cd = ccw(c, d, a) * ccw(c, d, b);

    if (!ab && !cd) {
        if (compare(a, b) > 0)
            swap(&a, &b);
        if (compare(c, d) > 0)
            swap(&c, &d);
        return compare(c, b) <= 0 && compare(a, d) <= 0;
    }

    return ab <= 0 && cd <= 0;
}

int bounds(pii s, pii e, pii p)
{
    return (s.x <= p.x && p.x <= e.x) && (s.y <= p.y && p.y <= e.y);
}

int solve(void)
{
    pii s, e;
    scanf("%d %d %d %d", &s.x, &s.y, &e.x, &e.y);

    int x1, y1, x2, y2;
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    pii a = {min(x1, x2), min(y1, y2)};
    pii b = {min(x1, x2), max(y1, y2)};
    pii c = {max(x1, x2), max(y1, y2)};
    pii d = {max(x1, x2), min(y1, y2)};

    if (bounds(a, c, s) && bounds(a, c, e))
        return 1;
    if (cross(a, b, s, e) || cross(b, c, s, e))
        return 1;
    if (cross(c, d, s, e) || cross(d, a, s, e))
        return 1;

    return 0;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    while (n--)
        puts(solve() ? "T" : "F");
}
