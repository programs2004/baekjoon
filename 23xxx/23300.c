#include <ctype.h>
#include <stdio.h>

typedef struct {
    int len, arr[2000];
} Stack;

void clear(Stack *s)
{
    s->len = 0;
}

int size(Stack *s)
{
    return s->len;
}

int empty(Stack *s)
{
    return !s->len;
}

int pop(Stack *s)
{
    return s->arr[--s->len];
}

void push(Stack *s, int val)
{
    s->arr[s->len++] = val;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar()))
        ;
    return c;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int cur = -1;
    Stack back = {0};
    Stack front = {0};

    while (m--) {
        int c = scan();
        if (c == 'B') {
            if (empty(&back))
                continue;
            if (~cur)
                push(&front, cur);
            cur = pop(&back);
        } else if (c == 'F') {
            if (empty(&front))
                continue;
            if (~cur)
                push(&back, cur);
            cur = pop(&front);
        } else if (c == 'A') {
            if (~cur)
                push(&back, cur);
            clear(&front);
            scanf("%d", &cur);
        } else {
            if (empty(&back))
                continue;

            int k = 1;
            for (int i = 1; i < size(&back); i++)
                if (back.arr[i] != back.arr[k - 1])
                    back.arr[k++] = back.arr[i];

            back.len = k;
        }
    }

    printf("%d\n", cur);

    if (empty(&back))
        printf("-1");
    while (!empty(&back))
        printf("%d ", pop(&back));
    puts("");

    if (empty(&front))
        printf("-1");
    while (!empty(&front))
        printf("%d ", pop(&front));
    puts("");
}
