#include <ctype.h>
#include <stdio.h>

#define lhs(x) ((x) * 2)
#define rhs(x) ((x) * 2 + 1)

int arr[100001];
long tree[1 << 18];
long lazy[1 << 18];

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

int read(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    int arr = 0;
    do {
        arr *= 10;
        arr += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return arr;
}

int main(void)
{
    int N = read();
    for (int i = 1; i <= N; i++)
        arr[i] = read();

    int Q = read();
    while (Q--) {
        int a = read();
        int b = read();

        if (a & 1) {
            int c = read();
            update(1, 1, N, b, c, 1);
            update(1, 1, N, c + 1, c + 1, b - c - 1);
        } else {
            printf("%ld\n", arr[b] + query(1, 1, N, 1, b));
        }
    }
}
