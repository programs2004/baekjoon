#include <stdio.h>

void write(int num)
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
    putchar_unlocked(' ');
}

void solve(int s, int e)
{
    for (int i = s; i + 2 <= e; i += 3) {
        write(i);
        write(i + 2);
        write(i + 1);
    }

    if (e % 3 == s)
        write(e);
    write(1);
}

int main(void)
{
    int N;
    scanf("%d", &N);

    printf("%d\n", N);
    if (N % 3 != 2) {
        solve(1, N);
    } else {
        write(1);
        solve(2, N);
    }
}
