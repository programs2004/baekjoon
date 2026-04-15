#include <stdio.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int len;
    int arr[1000000];
} stack_t;

int size(stack_t *s)
{
    return s->len;
}

void push(stack_t *s, int num)
{
    s->arr[s->len++] = num;
}

int pop(stack_t *s)
{
    return s->arr[--s->len];
}

int main(void)
{
    struct stat st;
    fstat(0, &st);
    char *p = mmap(0, st.st_size, 1, 2, 0, 0);

    stack_t s = {0};
    for (int i = st.st_size - 1; i >= 0; i--) {
        if (p[i] == 'x') {
            push(&s, 0);
        } else if (p[i] == 'g') {
            if (size(&s) < 1) {
                puts("-1");
                return 0;
            }

            push(&s, pop(&s) + 1);
        } else if (p[i] == 'f') {
            if (size(&s) < 2) {
                puts("-1");
                return 0;
            }

            int a = pop(&s);
            int b = pop(&s);
            push(&s, a < b ? a : b);
        }
    }

    printf("%d", size(&s) == 1 ? pop(&s) : -1);
}
