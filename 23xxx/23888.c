#include <ctype.h>
#include <stdio.h>

long a, d;

int gcd(int m, int n)
{
    return n ? gcd(n, m % n) : m;
}

long get(long n)
{
    return a + (n - 1) * d;
}

long sum(long n)
{
    return n * (get(1) + get(n)) / 2;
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

void write(long num)
{
    int len = 0;
    long rev = 0;

    while (num) {
        len++;
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    while (rev) {
        putchar_unlocked(rev % 10 + '0');
        len--;
        rev /= 10;
    }

    while (len--)
        putchar_unlocked('0');
    putchar_unlocked('\n');
}

int main(void)
{
    a = read();
    d = read();
    int g = gcd(a, d);

    int Q = read();
    while (Q--) {
        int q = read();
        int s = read();
        int e = read();

        if (q & 1)
            write(sum(e) - sum(s - 1));
        else
            write(s == e ? get(s) : g);
    }
}
