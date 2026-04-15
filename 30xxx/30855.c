#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long m, n;
} fraction_t;

long gcd(long a, long b)
{
    return b ? gcd(b, a % b) : a;
}

fraction_t new(long a, long b)
{
    long c = gcd(a, b);
    return (fraction_t){a / c, b / c};
}

fraction_t fadd(fraction_t a, fraction_t b)
{
    return new(a.m * b.n + a.n * b.m, a.n * b.n);
}

fraction_t fdiv(fraction_t a, fraction_t b)
{
    return new(a.m * b.n, a.n * b.m);
}

int idx;
char arr[101];

void expect(int c)
{
    if (arr[idx++] != c) {
        puts("-1");
        exit(0);
    }
}

fraction_t dfs(void)
{
    if (isdigit(arr[idx])) {
        return (fraction_t){arr[idx++] - '0', 1};
    } else {
        expect('(');

        fraction_t a = dfs();
        fraction_t b = dfs();
        fraction_t c = dfs();

        b = fdiv(b, c);
        a = fadd(a, b);

        expect(')');
        return a;
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf(" %c", &arr[i]);
    }

    fraction_t ans = dfs();
    expect(0);

    printf("%ld %ld", ans.m, ans.n);
}
