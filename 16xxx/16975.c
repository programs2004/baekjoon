#include <ctype.h>
#include <stdio.h>

int N, M;
long arr[100001];

void update(int idx, int val)
{
    while (idx <= N) {
        arr[idx] += val;
        idx += idx & -idx;
    }
}

void range_update(int s, int e, int val)
{
    update(s, val);
    update(e + 1, -val);
}

long query(int idx)
{
    long sum = 0;
    while (idx > 0) {
        sum += arr[idx];
        idx -= idx & -idx;
    }
    return sum;
}

int read_int(void)
{
    char c = getchar_unlocked();

    while (isspace(c))
        c = getchar_unlocked();

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    int num = 0;
    while ('0' <= c && c <= '9') {
        num *= 10;
        num += c - '0';
        c = getchar_unlocked();
    }

    return num * sign;
}

int main(void)
{
    N = read_int();

    for (int i = 1; i <= N; i++)
        range_update(i, i, read_int());

    M = read_int();

    while (M--) {
        int Q = read_int();

        if (Q == 1) {
            int i = read_int();
            int j = read_int();
            int k = read_int();
            range_update(i, j, k);
        } else {
            printf("%ld\n", query(read_int()));
        }
    }
}
