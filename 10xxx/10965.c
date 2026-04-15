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
    puts("3");
    for (int i = 1; i <= 3; i++) {
        for (int j = i; j < 1e5; j += 3)
            write(j);
        puts("");
    }
}
