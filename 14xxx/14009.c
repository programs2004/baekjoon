#include <ctype.h>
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

int main(void)
{
    int n = scan();

    long a = 0;
    long b = scan();
    long c = scan();

    long cnt = (b != c) + 1;
    long sum = cnt + 1;

    for (int i = 2; i < n; i++) {
        a = b, b = c, c = scan();

        if ((a - b) * (b - c) < 0)
            cnt++;
        else if (b == c)
            cnt = 1;
        else
            cnt = 2;

        sum += cnt;
    }

    printf("%ld", sum);
}
