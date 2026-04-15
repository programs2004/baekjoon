#include <ctype.h>
#include <stdio.h>

int N, M;
int arr[500001];

void update(int idx, int val)
{
    while (idx <= N) {
        arr[idx] ^= val;
        idx += idx & -idx;
    }
}

void range(int s, int e, int val)
{
    update(s, val);
    update(e + 1, val);
}

int query(int idx)
{
    int sum = 0;
    while (idx > 0) {
        sum ^= arr[idx];
        idx -= idx & -idx;
    }
    return sum;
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
    N = read();
    for (int i = 1; i <= N; i++)
        range(i, i, read());

    M = read();
    while (M--) {
        int a = read();

        if (a & 1) {
            int b = read() + 1;
            int c = read() + 1;
            range(b, c, read());
        } else {
            printf("%d\n", query(read() + 1));
        }
    }
}
