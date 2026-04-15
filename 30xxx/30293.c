#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

long arr[200001];

long scan(void)
{
    char c;
    while (isspace(c = getchar_unlocked()))
        ;

    long sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    long num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    int N = scan();
    for (int i = 1; i <= N; i++)
        arr[i] = scan();

    long num, sum = 0;
    for (int i = 1; i <= N; i++) {
        sum += labs(num = arr[i]);
        for (int j = i; j <= N; j += i)
            arr[j] -= num;
    }

    printf("%ld", sum);
}
