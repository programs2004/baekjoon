#include <ctype.h>
#include <stdio.h>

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

void print(long num)
{
    long len = 0;
    long rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked(' ');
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
    putchar_unlocked(' ');
}

int main(void)
{
    int n = scan();
    long a = 0, b = 0, c = 0;
    for (int i = 1; i <= n; i++) {
        b += a;
        print(c += b += a += scan());
    }
}
