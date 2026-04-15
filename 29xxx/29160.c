#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/mman.h>
#include <sys/stat.h>

typedef struct {
    int *arr, cap, len;
} heap_t;

int empty(heap_t *h)
{
    return !h->len;
}

void push(heap_t *h, int num)
{
    if (h->cap <= h->len) {
        h->cap = h->cap * 2 + 1;
        h->arr = realloc(h->arr, sizeof(int) * (h->cap + 1));
    }

    int i = ++h->len;
    while (i > 1 && num > h->arr[i / 2]) {
        h->arr[i] = h->arr[i / 2];
        i /= 2;
    }
    h->arr[i] = num;
}

int pop(heap_t *h)
{
    int max = h->arr[1];
    int num = h->arr[h->len--];

    int i = 1;
    while ((i *= 2) <= h->len) {
        if (i < h->len && h->arr[i] < h->arr[i + 1])
            i++;
        if (num >= h->arr[i])
            break;
        h->arr[i / 2] = h->arr[i];
    }

    h->arr[i / 2] = num;
    return max;
}

char *p;
heap_t arr[12];

int scan_int(void)
{
    while (isspace(*p))
        p++;

    int num = 0;
    while (isdigit(*p)) {
        num *= 10;
        num += *p++ - '0';
    }

    return num;
}

int main(void)
{
    struct stat st;
    fstat(0, &st);
    p = mmap(0, st.st_size, 1, 2, 0, 0);

    int n = scan_int();
    int m = scan_int();

    while (n--) {
        int a = scan_int();
        int b = scan_int();
        push(&arr[a], b);
    }

    while (m--) {
        for (int i = 1; i <= 11; i++) {
            if (empty(&arr[i]))
                continue;

            int num = pop(&arr[i]);
            push(&arr[i], num > 1 ? num - 1 : 0);
        }
    }

    int sum = 0;
    for (int i = 1; i <= 11; i++) {
        if (empty(&arr[i]))
            continue;
        sum += pop(&arr[i]);
    }

    printf("%d", sum);
}
