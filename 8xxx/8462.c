#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int i, s, e;
} pii;

long sum;
int cnt[1000001];

void erase(long x)
{
    sum -= x * (--cnt[x] * 2 + 1);
}

void insert(long x)
{
    sum += x * (cnt[x]++ * 2 + 1);
}

int scan(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int compare(const void *pa, const void *pb)
{
    pii a = *(pii *)pa;
    pii b = *(pii *)pb;
    return a.s / 316 - b.s / 316 ?: a.e - b.e;
}

int main(void)
{
    static int arr[100001];
    static long num[100000];
    static pii query[100000];

    int N = scan();
    int M = scan();

    for (int i = 1; i <= N; i++)
        arr[i] = scan();

    for (int i = 0; i < M; i++) {
        query[i].i = i;
        query[i].s = scan();
        query[i].e = scan();
    }

    qsort(query, M, sizeof(pii), compare);

    int s = 0, e = 0;
    for (int i = 0; i < M; i++) {
        while (s < query[i].s)
            erase(arr[s++]);
        while (e > query[i].e)
            erase(arr[e--]);
        while (s > query[i].s)
            insert(arr[--s]);
        while (e < query[i].e)
            insert(arr[++e]);
        num[query[i].i] = sum;
    }

    for (int i = 0; i < M; i++)
        printf("%ld\n", num[i]);
}
