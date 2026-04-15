#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int i, s, e;
} pii;

pii query[100000];
int arr[100001], num[100000];
int cnt1[200001], cnt2[200001];

int scan(void)
{
    char c;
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

int compare(const void *pa, const void *pb)
{
    pii a = *(pii *)pa;
    pii b = *(pii *)pb;
    return a.s / 316 - b.s / 316 ?: a.e - b.e;
}

void solve(int n)
{
    memset(cnt1, 0, sizeof(cnt1));
    memset(cnt2, 0, sizeof(cnt2));

    int m = scan();
    for (int i = 1; i <= n; i++)
        arr[i] = scan() + 1e5;

    for (int i = 0; i < m; i++) {
        query[i].i = i;
        query[i].s = scan();
        query[i].e = scan();
    }

    qsort(query, m, sizeof(pii), compare);

    int s = 0, e = 0, cnt = 0;
    for (int i = 0; i < m; i++) {
        while (s > query[i].s)
            cnt += !cnt1[++cnt2[arr[--s]]]++;
        while (e < query[i].e)
            cnt += !cnt1[++cnt2[arr[++e]]]++;
        while (s < query[i].s)
            cnt -= !--cnt1[cnt2[arr[s++]]--];
        while (e > query[i].e)
            cnt -= !--cnt1[cnt2[arr[e--]]--];
        num[query[i].i] = cnt;
    }

    for (int i = 0; i < m; i++)
        printf("%d\n", num[i]);
}

int main(void)
{
    for (int n; n = scan(); solve(n))
        ;
}
