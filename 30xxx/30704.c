#include <ctype.h>
#include <math.h>
#include <stdio.h>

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

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked('\n');
        return;
    }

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
    int t = scan();
    while (t--) {
        int n = scan();
        int m = sqrt(n);

        if (m * m == n)
            print(m * 4);
        else if (n <= m * (m + 1))
            print(m * 4 + 2);
        else
            print(m * 4 + 4);
    }
}
