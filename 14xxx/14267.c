#include <ctype.h>
#include <stdio.h>

int arr[100001];
int parent[100001];

int read(void)
{
    char c;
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

void write(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked(' ');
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
    putchar_unlocked(' ');
}

int main(void)
{
    int N = read();
    int M = read();

    for (int i = 1; i <= N; i++)
        parent[i] = read();

    while (M--) {
        int a = read();
        int b = read();
        arr[a] += b;
    }

    for (int i = 1; i <= N; i++)
        write(arr[i] += arr[parent[i]]);
}
