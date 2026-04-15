#include <ctype.h>
#include <stdio.h>

long sum(long a, long b, long c)
{
    return a * c + b * c * (c - 1) / 2;
}

int bisection(int a, int b, int c)
{
    int lo = 0;
    int hi = 1414;

    while (lo + 1 < hi) {
        int mid = (lo + hi) / 2;
        if (sum(a, b, mid) < c)
            lo = mid;
        else
            hi = mid;
    }

    return hi;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return num;
}

void print(int num)
{
    int len = 0;
    int rev = 0;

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
}

int main(void)
{
    int n = scan();
    while (n--) {
        int a = scan();
        int b = scan();
        int c = scan();

        int row = bisection(a, b, c);
        int col = c - sum(a, b, row - 1);

        print(row);
        putchar_unlocked(' ');
        print(col);
        putchar_unlocked('\n');
    }
}
