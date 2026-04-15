#include <ctype.h>
#include <stdio.h>

int N = 2000000;
int arr[2000001];

void update(int idx)
{
    while (idx <= N) {
        arr[idx]++;
        idx += idx & -idx;
    }
}

int query(int val)
{
    int res = 0;
    for (int i = 20; i >= 0; i--) {
        int idx = res + (1 << i);
        if (idx > N)
            continue;

        if (val <= arr[idx]) {
            arr[idx]--;
        } else {
            val -= arr[idx];
            res = idx;
        }
    }
    return res + 1;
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

void write_int(int num)
{
    int len = 0, rev = 0;

    while (num) {
        len++;
        rev *= 10;
        rev += num % 10;
        num /= 10;
    }

    while (rev) {
        putchar_unlocked(rev % 10 + '0');
        rev /= 10;
        len--;
    }

    while (len--)
        putchar_unlocked('0');
}

int main(void)
{
    int Q = read_int();

    while (Q--) {
        int T = read_int();
        int X = read_int();

        if (T == 1) {
            update(X);
        } else {
            write_int(query(X));
            putchar_unlocked('\n');
        }
    }
}
