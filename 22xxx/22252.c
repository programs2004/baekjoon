#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

#define BUCKET 300000

typedef struct {
    int len, *arr;
} Heap;

int size(Heap *h)
{
    return h->len;
}

int pop(Heap *h)
{
    int res = h->arr[1];
    int num = h->arr[h->len--];

    int pos = 1;
    for (int i = 2; i <= h->len; i *= 2) {
        if (i < h->len && h->arr[i + 1] > h->arr[i])
            i++;
        if (num >= h->arr[i])
            break;
        h->arr[pos] = h->arr[i];
        pos = i;
    }

    h->arr[pos] = num;
    return res;
}

void push(Heap *h, int num)
{
    int pos = ++h->len;
    while (pos > 1 && num > h->arr[pos / 2]) {
        h->arr[pos] = h->arr[pos / 2];
        pos /= 2;
    }
    h->arr[pos] = num;
}

Heap map[BUCKET];

int min(int a, int b)
{
    return a < b ? a : b;
}

int scan_int(void)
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

int scan_str(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 65599;
        num += c;
    } while (isalpha(c = getchar_unlocked()));

    return (num ^ num >> 16) % BUCKET;
}

int main(void)
{
    int n = scan_int();

    long sum = 0;
    while (n--) {
        int a = scan_int();
        int b = scan_str();
        int c = scan_int();

        Heap *pq = &map[b];
        if (a & 1) {
            pq->arr = realloc(pq->arr, sizeof(int) * (pq->len + c + 1));
            for (int i = 0; i < c; i++)
                push(pq, scan_int());
        } else {
            c = min(c, size(pq));
            for (int i = 0; i < c; i++)
                sum += pop(pq);
        }
    }

    printf("%ld", sum);
}
