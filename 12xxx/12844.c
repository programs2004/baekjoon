#include <ctype.h>
#include <stdio.h>

#define lhs(x) ((x) * 2)
#define rhs(x) ((x) * 2 + 1)

int arr[500000];
int tree[1 << 20];
int lazy[1 << 20];

void build(int n, int s, int e)
{
    if (s == e) {
        tree[n] = arr[s];
    } else {
        int mid = (s + e) / 2;
        build(lhs(n), s, mid);
        build(rhs(n), mid + 1, e);
        tree[n] = tree[lhs(n)] ^ tree[rhs(n)];
    }
}

void propagation(int n, int s, int e)
{
    if (!lazy[n])
        return;
    if (e - s + 1 & 1)
        tree[n] ^= lazy[n];

    if (s < e) {
        lazy[lhs(n)] ^= lazy[n];
        lazy[rhs(n)] ^= lazy[n];
    }

    lazy[n] = 0;
}

void update(int n, int s, int e, int l, int r, int k)
{
    propagation(n, s, e);
    if (l > e || r < s)
        return;

    if (l <= s && e <= r) {
        lazy[n] ^= k;
        propagation(n, s, e);
    } else {
        int mid = (s + e) / 2;
        update(lhs(n), s, mid, l, r, k);
        update(rhs(n), mid + 1, e, l, r, k);
        tree[n] = tree[lhs(n)] ^ tree[rhs(n)];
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
    return lsum ^ rsum;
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
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        arr[i] = read();
    build(1, 0, N - 1);

    int M;
    scanf("%d", &M);

    while (M--) {
        int a = read();
        int b = read() + 1;
        int c = read() + 1;

        if (a & 1)
            update(1, 1, N, b, c, read());
        else
            printf("%d\n", query(1, 1, N, b, c));
    }
}
