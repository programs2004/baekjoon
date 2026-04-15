#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>

#define lhs(x) ((x) * 2)
#define rhs(x) ((x) * 2 + 1)

int arr[100000];
int tree[1 << 18];
bool lazy[1 << 18];

void propagation(int n, int s, int e)
{
    if (!lazy[n])
        return;

    if (s < e) {
        lazy[lhs(n)] ^= 1;
        lazy[rhs(n)] ^= 1;
    }

    tree[n] = (e - s + 1) - tree[n];
    lazy[n] = 0;
}

void update(int n, int s, int e, int l, int r)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return;

    if (l <= s && e <= r) {
        lazy[n] = 1;
        propagation(n, s, e);
    } else {
        int mid = (s + e) / 2;
        update(lhs(n), s, mid, l, r);
        update(rhs(n), mid + 1, e, l, r);
        tree[n] = tree[lhs(n)] + tree[rhs(n)];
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
    return lsum + rsum;
}

int read(void)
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

int main(void)
{
    int N = read();
    int M = read();

    while (M--) {
        int a = read();
        int b = read();
        int c = read();

        if (a)
            printf("%d\n", query(1, 1, N, b, c));
        else
            update(1, 1, N, b, c);
    }
}
