#include <stdio.h>

typedef struct {
    int n, c;
} pii;

int len;
pii arr[200000];

pii pop(void)
{
    return arr[--len];
}

pii top(void)
{
    return arr[len - 1];
}

void push(pii c)
{
    arr[len++] = c;
}

int main(void)
{
    int n, m;
    scanf("%d %d\n", &n, &m);

    for (int i = 0; i < n; i++) {
        int c = getchar();
        if (!len || c != top().c) {
            push((pii){1, c});
        } else {
            pii p = pop();
            if (p.n != m - 1) {
                push((pii){p.n + 1, p.c});
            }
        }
    }

    for (int i = 0; i < len; i++) {
        pii p = arr[i];
        while (p.n--)
            putchar(p.c);
    }
}
