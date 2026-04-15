#include <ctype.h>
#include <stdio.h>

#define lhs(x) ((x) * 2)
#define rhs(x) ((x) * 2 + 1)

int tree[1 << 18];
int lazy[1 << 18];

void propagation(int n, int s, int e)
{
    if (!lazy[n])
        return;
    if (s < e)
        lazy[lhs(n)] = lazy[rhs(n)] = lazy[n];

    tree[n] = 1 << lazy[n];
    lazy[n] = 0;
}

void update(int n, int s, int e, int l, int r, int k)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return;

    if (l <= s && e <= r) {
        lazy[n] = k;
        propagation(n, s, e);
    } else {
        int mid = (s + e) / 2;
        update(lhs(n), s, mid, l, r, k);
        update(rhs(n), mid + 1, e, l, r, k);
        tree[n] = tree[lhs(n)] | tree[rhs(n)];
    }
}

int query(int n, int s, int e, int l, int r)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return 0;
    if (l <= s && e <= r)
        return tree[n];

    int mid = (s + e) / 2;
    int lsum = query(lhs(n), s, mid, l, r);
    int rsum = query(rhs(n), mid + 1, e, l, r);
    return lsum | rsum;
}

char scan(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;
    return c;
}

int scan_int(void)
{
    char c = scan();

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void)
{
    int N = scan_int();
    int T = scan_int();
    int Q = scan_int();

    update(1, 1, N, 1, N, 1);

    while (Q--) {
        int a = scan();
        int b = scan_int();
        int c = scan_int();
        if (b > c)
            swap(&b, &c);

        if (a == 'C')
            update(1, 1, N, b, c, scan_int());
        else
            printf("%d\n", __builtin_popcount(query(1, 1, N, b, c)));
    }
}
