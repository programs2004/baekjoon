#include <ctype.h>
#include <stdio.h>

typedef struct {
    int max, min;
} pii;

int N, K;
pii arr[200000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

pii sum(pii x, pii y)
{
    return (pii){max(x.max, y.max), min(x.min, y.min)};
}

pii query(int s, int e)
{
    pii res = {0, 1e5};
    for (s += N, e += N; s < e; s /= 2, e /= 2) {
        if (s & 1)
            res = sum(res, arr[s++]);
        if (e & 1)
            res = sum(res, arr[--e]);
    }
    return res;
}

void update(int idx, int val)
{
    for (arr[idx += N] = (pii){val, val}; idx > 1; idx /= 2)
        arr[idx / 2] = sum(arr[idx], arr[idx ^ 1]);
}

int read_int(void)
{
    char c = getchar_unlocked();

    while (isspace(c))
        c = getchar_unlocked();

    int num = 0;
    while ('0' <= c && c <= '9') {
        num *= 10;
        num += c - '0';
        c = getchar_unlocked();
    }

    return num;
}

void solve(void)
{
    N = read_int();
    K = read_int();

    for (int i = 0; i < N; i++)
        arr[i + N] = (pii){i, i};

    for (int i = N - 1; i > 0; i--)
        arr[i] = sum(arr[i * 2], arr[i * 2 + 1]);

    while (K--) {
        int Q = read_int();
        int A = read_int();
        int B = read_int();

        if (Q == 0) {
            int x = arr[A + N].min;
            int y = arr[B + N].min;
            update(A, y);
            update(B, x);
        } else {
            pii x = query(A, B + 1);
            puts((x.min == A && x.max == B) ? "YES" : "NO");
        }
    }
}

int main(void)
{
    int T = read_int();
    while (T--)
        solve();
}
