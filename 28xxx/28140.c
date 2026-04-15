#include <ctype.h>
#include <stdio.h>

#define getchar getchar_unlocked
#define putchar putchar_unlocked

int B[1000002];
int R[1000002];

int scan(void)
{
    int c;
    while (isspace(c = getchar()))
        ;
    return c;
}

int scan_int(void)
{
    int c = scan();

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar()));

    return num;
}

void print(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar('0');
        putchar(' ');
        return;
    }

    while (num) {
        len++;
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    while (rev) {
        putchar(rev % 10 + '0');
        len--;
        rev /= 10;
    }

    while (len--)
        putchar('0');
    putchar(' ');
}

int main(void)
{
    int n = scan_int();
    int m = scan_int();

    B[0] = B[1] = 1;
    R[0] = R[1] = 1;

    for (int i = 2; i < n + 2; i++) {
        int c = scan();
        B[i] = (c != 'B') ? B[i - 1] : i;
        R[i] = (c != 'R') ? R[i - 1] : i;
    }

    while (m--) {
        int s = scan_int();
        int e = scan_int();

        int d = B[e + 2] - 2;
        int c = B[d + 1] - 2;
        int b = R[c + 1] - 2;
        int a = R[b + 1] - 2;

        if (a < s) {
            puts("-1");
        } else {
            print(a);
            print(b);
            print(c);
            print(d);
        }
    }
}
