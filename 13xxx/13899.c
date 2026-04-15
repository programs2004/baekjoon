#include <ctype.h>
#include <stdio.h>

int p[100001];
int x[100001];
int y[100001];

int find(int u)
{
    if (!p[u])
        return u;

    int num = find(p[u]);
    x[u] += x[p[u]];
    y[u] += y[p[u]];

    return p[u] = num;
}

void merge(int a, int b, int dx, int dy)
{
    int u = find(a);
    int v = find(b);
    if (u == v)
        return;

    p[v] = u;
    x[v] = dx - x[b] + x[a];
    y[v] = dy - y[b] + y[a];
}

int scan(void)
{
    int c;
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

void print(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        return;
    }

    if (num < 0) {
        num *= -1;
        putchar_unlocked('-');
    }

    while (num) {
        rev *= 10;
        rev += num % 10;

        len++;
        num /= 10;
    }

    while (rev) {
        putchar_unlocked(rev % 10 + '0');

        len--;
        rev /= 10;
    }

    while (len--)
        putchar_unlocked('0');
}

int main(void)
{
    int n = scan();
    int m = scan();

    while (m--) {
        int u = scan(), v = scan();
        int x = scan(), y = scan();
        merge(u, v, x, y);
    }

    for (int i = 1; i <= n; i++)
        find(i);

    for (int i = 1; i <= n; i++) {
        print(x[i]);
        putchar_unlocked(' ');
        print(y[i]);
        putchar_unlocked('\n');
    }
}
