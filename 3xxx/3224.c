#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int idx;
pii arr[500000];
pii res[500000];

int size(void)
{
    return idx;
}

bool empty(void)
{
    return !idx;
}

pii pop(void)
{
    return arr[--idx];
}

pii top(void)
{
    return arr[idx - 1];
}

void push(pii val)
{
    arr[idx++] = val;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

bool check(pii a, pii b)
{
    return a.y + 1 == b.x || b.y + 1 == a.x;
}

pii merge(pii a, pii b)
{
    return (pii){min(a.x, b.x), max(a.y, b.y)};
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0, j = 0; i < N; i++) {
        int num;
        scanf("%d", &num);

        pii cur = {num, num};
        while (!empty() && check(cur, top())) {
            cur = merge(cur, pop());
            res[j++] = cur;
        }

        push(cur);
    }

    if (size() > 1) {
        printf("NE");
    } else {
        printf("DA\n");
        for (int i = 0; i < N - 1; i++)
            printf("%d %d\n", res[i].x, res[i].y);
    }
}
