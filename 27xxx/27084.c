#include <ctype.h>
#include <stdio.h>

#define MOD 1000000007

int arr[200001];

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
    for (int i = 1; i <= n; i++)
        arr[scan()]++;

    long mul = 1;
    for (int i = 1; i <= n; i++) {
        mul *= arr[i] + 1;
        mul %= MOD;
    }

    printf("%ld", (mul + MOD - 1) % MOD);
}
