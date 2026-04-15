#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int val, cnt;
} pii;

int len;
pii arr[100000];

bool empty(void)
{
    return !len;
}

pii pop(void)
{
    return arr[--len];
}

void push(pii val)
{
    arr[len++] = val;
}

void norm(void)
{
    if (len < 2)
        return;

    pii p1 = pop();
    pii p2 = pop();

    if (p1.val != p2.val)
        push(p2);
    else
        p1.cnt += p2.cnt;

    push(p1);
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        int val;
        scanf("%d", &val);

        if (i & 1)
            push((pii){val, 1});
        else
            push((pii){val, pop().cnt + 1});

        norm();
    }

    int sum = 0;
    while (!empty()) {
        pii top = pop();
        if (!top.val)
            sum += top.cnt;
    }

    printf("%d", sum);
}
