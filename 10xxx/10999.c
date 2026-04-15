#include <ctype.h>
#include <stdio.h>

#define lhs(x) ((x) * 2)
#define rhs(x) ((x) * 2 + 1)

long arr[1000000];
long tree[1 << 21];
long lazy[1 << 21];

void build(int n, int s, int e)
{
    if (s == e) {
        tree[n] = arr[s];
    } else {
        int mid = (s + e) / 2;
        build(lhs(n), s, mid);
        build(rhs(n), mid + 1, e);
        tree[n] = tree[lhs(n)] + tree[rhs(n)];
    }
}

void propagation(int n, int s, int e)
{
    if (!lazy[n])
        return;

    if (s < e) {
        lazy[lhs(n)] += lazy[n];
        lazy[rhs(n)] += lazy[n];
    }

    tree[n] += lazy[n] * (e - s + 1);
    lazy[n] = 0;
}

void update(int n, int s, int e, int l, int r, long k)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return;

    if (l <= s && e <= r) {
        lazy[n] += k;
        propagation(n, s, e);
    } else {
        int mid = (s + e) / 2;
        update(lhs(n), s, mid, l, r, k);
        update(rhs(n), mid + 1, e, l, r, k);
        tree[n] = tree[lhs(n)] + tree[rhs(n)];
    }
}

long query(int n, int s, int e, int l, int r)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return 0;
    if (l <= s && e <= r)
        return tree[n];

    int mid = (s + e) / 2;
    long lsum = query(lhs(n), s, mid, l, r);
    long rsum = query(rhs(n), mid + 1, e, l, r);
    return lsum + rsum;
}

long read(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    long sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    long num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    int N = read();
    int M = read();
    int K = read();

    for (int i = 0; i < N; i++)
        arr[i] = read();
    build(1, 0, N - 1);

    for (int i = 0; i < M + K; i++) {
        int a = read();
        int b = read();
        int c = read();

        if (a & 1)
            update(1, 1, N, b, c, read());
        else
            printf("%ld\n", query(1, 1, N, b, c));
    }
}
