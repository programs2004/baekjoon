#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int s, e, c;
} pii;

pii arr[200000];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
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

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

void print(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked(' ');
        return;
    }

    while (num) {
        len++;
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    while (rev) {
        putchar_unlocked(rev % 10 + '0');
        len--;
        rev /= 10;
    }

    while (len--)
        putchar_unlocked('0');
    putchar_unlocked(' ');
}

int main(void)
{
    int n = scan();
    for (int i = 0; i < n; i++) {
        arr[i].s = scan();
        arr[i].e = scan();
        arr[i].c = scan();
    }

    qsort(arr, n, sizeof(pii), compare);

    int m = 0;
    pii cur = arr[0];

    for (int i = 1; i < n; i++) {
        if (cur.e < arr[i].s) {
            arr[m++] = cur;
            cur = arr[i];
        } else {
            cur.e = max(cur.e, arr[i].e);
            cur.c = min(cur.c, arr[i].c);
        }
    }

    arr[m++] = cur;

    print(m);
    putchar_unlocked('\n');

    for (int i = 0; i < m; i++) {
        print(arr[i].s);
        print(arr[i].e);
        print(arr[i].c);
        putchar_unlocked('\n');
    }
}
