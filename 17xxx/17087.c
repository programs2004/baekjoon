#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b)
{
    while (b > 0) {
        int c = b;
        b = a % b;
        a = c;
    }
    return a;
}

int scan(void)
{
    char c;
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
    int N = scan();
    int S = scan();

    int max = 0;
    while (N--)
        max = gcd(max, abs(S - scan()));

    printf("%d", max);
}
