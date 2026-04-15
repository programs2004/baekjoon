#include <ctype.h>
#include <stdio.h>

int arr[5001][5001];

int sum(int a, int b, int c, int d)
{
    return arr[c][d] - arr[a][d] - arr[c][b] + arr[a][b];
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

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked('\n');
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
    putchar_unlocked('\n');
}

int main(void)
{
    int n = scan();
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            arr[i][j] = scan() + arr[i][j - 1] + arr[i - 1][j] - arr[i - 1][j - 1];

    int m = scan();
    while (m--) {
        int a = scan(), b = scan();
        int c = scan(), d = scan();

        int x = sum(a, b, c - 1, d - 1);
        int y = sum(a - 1, b - 1, c, d);
        print(x * 2 - y);
    }
}
