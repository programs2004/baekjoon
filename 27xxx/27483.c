#include <ctype.h>
#include <stdio.h>

long gcd(long a, long b)
{
    return b ? gcd(b, a % b) : a;
}

long scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    long num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

int main(void)
{
    long N, M, K, Q;
    scanf("%ld %ld %ld", &N, &M, &Q);

    K = gcd(N, M);
    M /= K;
    N /= K;

    while (Q--) {
        long a = scan();
        long b = scan();
        long c = scan();
        long d = scan();

        b = (b - 1) / (a & 1 ? N : M);
        d = (d - 1) / (c & 1 ? N : M);
        puts(b != d ? "NO" : "YES");
    }
}
