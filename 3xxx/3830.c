#include <ctype.h>
#include <stdio.h>
#include <string.h>

int N, M;
int p[100001];
int w[100001];

char read(void)
{
    char c = getchar();
    while (isspace(c))
        c = getchar();
    return c;
}

int read_int(void)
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

int find(int x)
{
    if (p[x] < 0)
        return x;

    int y = find(p[x]);
    w[x] += w[p[x]];
    return p[x] = y;
}

void merge(int a, int b, int c)
{
    int x = find(a);
    int y = find(b);
    if (x == y)
        return;

    if (p[x] < p[y]) {
        p[x] += p[y];
        p[y] = x;
        w[y] = w[a] - w[b] + c;
    } else {
        p[y] += p[x];
        p[x] = y;
        w[x] = w[b] - w[a] - c;
    }
}

void solve(void)
{
    memset(w, 0, sizeof(w));
    memset(p, -1, sizeof(p));

    while (M--) {
        char c = read();
        int a = read_int();
        int b = read_int();

        if (c == '!') {
            merge(a, b, read_int());
        } else {
            if (find(a) != find(b))
                printf("UNKNOWN\n");
            else
                printf("%d\n", w[b] - w[a]);
        }
    }
}

int main(void)
{
    while (scanf("%d %d", &N, &M), N > 0)
        solve();
}
