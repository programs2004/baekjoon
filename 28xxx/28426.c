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

int main(void)
{
    int N;
    scanf("%d", &N);

    write(3);
    for (int i = 1; i <= N - 2; i++)
        write(i * 2);

    if (N > 1)
        write((N - 1) * 2 + 4 * (N % 3 == 2));
}
