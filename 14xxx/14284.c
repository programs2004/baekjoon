#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int v, w;
} pii;

typedef struct {
    int len;
    pii *arr;
} Vec;

int size(Vec *v)
{
    return v->len;
}

pii at(Vec *v, int idx)
{
    return v->arr[idx];
}

void push_back(Vec *v, pii val)
{
    v->arr = realloc(v->arr, sizeof(pii) * (v->len + 1));
    v->arr[v->len++] = val;
}

typedef struct {
    int len, arr[100001];
} Heap;

int dp[5001];

int empty(Heap *h)
{
    return !h->len;
}

int compare(int a, int b)
{
    return dp[a] - dp[b];
}

void push(Heap *h, int num)
{
    int pos = ++h->len;
    while (pos > 1 && compare(num, h->arr[pos / 2]) < 0) {
        h->arr[pos] = h->arr[pos / 2];
        pos /= 2;
    }
    h->arr[pos] = num;
}

int pop(Heap *h)
{
    int res = h->arr[1];
    int num = h->arr[h->len--];

    int pos = 1;
    for (int i = 2; i <= h->len; i *= 2) {
        if (i < h->len && compare(h->arr[i + 1], h->arr[i]) < 0)
            i++;
        if (compare(num, h->arr[i]) <= 0)
            break;
        h->arr[pos] = h->arr[i];
        pos = i;
    }

    h->arr[pos] = num;
    return res;
}

Heap pq;
Vec graph[5001];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    memset(dp, 0x3f, sizeof(dp));

    int n = scan();
    int m = scan();

    while (m--) {
        int u = scan();
        int v = scan();
        int w = scan();
        push_back(&graph[u], (pii){v, w});
        push_back(&graph[v], (pii){u, w});
    }

    int s = scan();
    int e = scan();

    dp[s] = 0;
    push(&pq, s);

    while (!empty(&pq)) {
        int u = pop(&pq);
        for (int i = 0; i < size(&graph[u]); i++) {
            pii p = at(&graph[u], i);
            if (dp[p.v] > p.w + dp[u]) {
                push(&pq, p.v);
                dp[p.v] = p.w + dp[u];
            }
        }
    }

    printf("%d", dp[e]);
}
