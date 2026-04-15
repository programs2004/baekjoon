#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int s, e;
} pii;

pii arr[1000000];

int max(int a, int b)
{
    return a > b ? a : b;
}

int compare(const void *pa, const void *pb)
{
    pii a = *(pii *)pa;
    pii b = *(pii *)pb;
    return a.s - b.s;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    int n = scan();
    for (int i = 0; i < n; i++) {
        arr[i].s = scan();
        arr[i].e = scan();
    }

    qsort(arr, n, sizeof(pii), compare);

    int sum = 0;
    int s = -1e9;
    int e = -1e9;

    for (int i = 0; i < n; i++) {
        if (arr[i].s > e) {
            sum += e - s;
            s = arr[i].s;
            e = arr[i].e;
        } else {
            e = max(e, arr[i].e);
        }
    }

    printf("%d", sum + e - s);
}
