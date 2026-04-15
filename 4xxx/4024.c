#include <stdio.h>
#include <string.h>

typedef struct {
    long m, n;
} Frac;

long gcd(long m, long n)
{
    return n ? gcd(n, m % n) : m;
}

Frac new(long m, long n)
{
    long r = gcd(m, n);
    if (r == 0)
        r = 1;
    return (Frac){m / r, n / r};
}

Frac mul(Frac x, Frac y)
{
    return new(x.m * y.m, x.n * y.n);
}

Frac sub(Frac x, Frac y)
{
    return new(x.m * y.n - x.n * y.m, x.n * y.n);
}

long compare(Frac x, Frac y)
{
    return x.m * y.n - x.n * y.m;
}

int len;
char s1[11];
char s2[11];
char names[8][11];
Frac rate[8][8];

int find(char *str)
{
    for (int i = 0; i < len; i++)
        if (!strcmp(str, names[i]))
            return i;

    return -1;
}

int append(char *str)
{
    int idx = find(str);
    if (idx < 0)
        strcpy(names[idx = len++], str);
    return idx;
}

void solve(int m, int n)
{
    len = 0;
    memset(rate, 0, sizeof(rate));

    for (int i = 0; i < n; i++) {
        int x, y;
        scanf("%d %s = %d %s", &x, s1, &y, s2);

        int u = append(s1);
        int v = append(s2);

        rate[u][v] = new(x, y);
        rate[v][u] = new(y, x);
    }

    for (int k = 0; k < len; k++)
        for (int i = 0; i < len; i++)
            for (int j = 0; j < len; j++)
                if (!rate[i][j].m)
                    rate[i][j] = mul(rate[i][k], rate[k][j]);

    int val;
    scanf("%d %s", &val, s1);

    int res;
    int idx;
    Frac min = new(-1, 1);

    for (int i = 0; i < len; i++) {
        if (i == find(s1))
            continue;

        Frac tmp = rate[i][find(s1)];
        if (tmp.m == 0 || tmp.n == 0)
            continue;

        tmp = mul(tmp, new(val, 1));
        int cnt = (tmp.m + tmp.n - 1) / tmp.n;
        if (cnt > 1e5)
            continue;

        tmp = rate[find(s1)][i];
        tmp = mul(tmp, new(cnt, 1));
        tmp = sub(tmp, new(val, 1));

        if (min.m < 0 || compare(tmp, min) < 0) {
            idx = i;
            res = cnt;
            min = tmp;
        }
    }

    printf("Case %d: %d %s\n", m, res, names[idx]);
}

int main(void)
{
    int M = 1, N;
    while (scanf("%d", &N), N)
        solve(M++, N);
}
