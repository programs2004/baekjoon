#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

typedef struct {
    pii arr[100];
    int len;
} Stack;

pii pos;
Stack b, w;

void pop(Stack *s)
{
    s->len--;
}

void clear(Stack *s)
{
    s->len = 0;
}

int size(Stack *s)
{
    return s->len;
}

void push(Stack *s, pii val)
{
    s->arr[s->len++] = val;
}

pii get(Stack *s, int idx)
{
    return s->arr[idx % size(s)];
}

pii peek(Stack *s, int idx)
{
    return s->arr[s->len - idx];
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
    return a->y - b->y ?: a->x - b->x;
};

int compare2(pii *a, pii *b)
{
    return ccw(pos, *a, *b) ?: compare1(a, b);
}

void build(Stack *s, int n)
{
    qsort(s->arr, n, sizeof(pii), compare1);

    pos = s->arr[0];
    qsort(&s->arr[1], n - 1, sizeof(pii), compare2);

    for (int i = 0; i < n; i++) {
        while (size(s) > 1 && ccw(peek(s, 2), peek(s, 1), s->arr[i]) >= 0)
            pop(s);
        push(s, s->arr[i]);
    }
}

void swap(pii *a, pii *b)
{
    pii tmp = *a;
    *a = *b;
    *b = tmp;
}

bool inner(Stack *s, pii p)
{
    int begin = ccw(get(s, 0), get(s, 1), p);
    for (int i = 1; i < size(s); i++)
        if (ccw(get(s, i), get(s, i + 1), p) != begin)
            return false;
    return true;
}

bool cross(pii a, pii b, pii c, pii d)
{
    int abc = ccw(a, b, c);
    int abd = ccw(a, b, d);
    int cda = ccw(c, d, a);
    int cdb = ccw(c, d, b);

    if (abc * abd == 0 && cda * cdb == 0) {
        if (compare1(&a, &b) > 0)
            swap(&a, &b);
        if (compare1(&c, &d) > 0)
            swap(&c, &d);
        return compare1(&a, &d) <= 0 && compare1(&c, &b) <= 0;
    }

    return abc * abd <= 0 && cda * cdb <= 0;
}

bool check(void)
{
    if (size(&w) > 2)
        for (int i = 0; i < size(&b); i++)
            if (inner(&w, get(&b, i)))
                return false;

    if (size(&b) > 2)
        for (int i = 0; i < size(&w); i++)
            if (inner(&b, get(&w, i)))
                return false;

    for (int i = 0; i < size(&b); i++)
        for (int j = 0; j < size(&w); j++)
            if (cross(get(&b, i), get(&b, i + 1), get(&w, j), get(&w, j + 1)))
                return false;

    return true;
}

void solve(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &b.arr[i].x, &b.arr[i].y);
    for (int i = 0; i < M; i++)
        scanf("%d %d", &w.arr[i].x, &w.arr[i].y);

    build(&b, N);
    build(&w, M);

    puts(check() ? "YES" : "NO");

    clear(&b);
    clear(&w);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
