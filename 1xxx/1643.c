#include <stdio.h>

long gcd(long a, long b)
{
    return b ? gcd(b, a % b) : a;
}

void div(long *p, long *q)
{
    long r = gcd(*p, *q);
    *p /= r;
    *q /= r;
}

int length(long num)
{
    int len = 0;
    while (num) {
        len++;
        num /= 10;
    }
    return len;
}

void print(char ch, int len)
{
    while (len--)
        putchar(ch);
}

void solve(int n)
{
    long p = 0, q = 1;
    for (int i = 1; i <= n; i++) {
        p *= i;
        p += q;
        q *= i;

        div(&p, &q);
    }

    p *= n;
    div(&p, &q);

    if (q == 1) {
        printf("%d\n", p);
    } else {
        long r = p / q;
        p %= q;

        print(' ', length(r) + 1);
        printf("%ld\n", p);
        printf("%ld ", r);
        print('-', length(q));
        printf("\n");
        print(' ', length(r) + 1);
        printf("%ld\n", q);
    }
}

int main(void)
{
    int N;
    while (~scanf("%d", &N))
        solve(N);
}
