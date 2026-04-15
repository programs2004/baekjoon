#include <stdio.h>

char str[10][11];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int solve(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
        scanf("%s", str[i]);

    int a = n, b = -1;
    int c = m, d = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (str[i][j] == '#') {
                a = min(a, i), b = max(b, i);
                c = min(c, j), d = max(d, j);
            }
        }
    }

    if (b < 0 || a - b != c - d)
        return 0;

    int p = n, q = -1;
    int r = m, s = -1;

    for (int i = a; i <= b; i++) {
        for (int j = c; j <= d; j++) {
            if (str[i][j] == '.') {
                p = min(p, i), q = max(q, i);
                r = min(r, j), s = max(s, j);
            }
        }
    }

    if (q < 0 || p - q != r - s)
        return 0;
    if ((a == p) + (b == q) + (c == r) + (d == s) < 2)
        return 0;

    for (int i = p; i <= q; i++) {
        for (int j = r; j <= s; j++) {
            if (str[i][j] != '.')
                return 0;
            str[i][j] = '#';
        }
    }

    for (int i = a; i <= b; i++)
        for (int j = c; j <= d; j++)
            if (str[i][j] != '#')
                return 0;

    return 1;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    while (n--)
        puts(solve() ? "1" : "0");
}
