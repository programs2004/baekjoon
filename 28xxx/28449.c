#include <ctype.h>
#include <stdio.h>

int arr[100001];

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
    int m = scan();

    for (int i = 0; i < n; i++)
        arr[scan()]++;
    for (int i = 1; i <= 1e5; i++)
        arr[i] += arr[i - 1];

    long a = 0, b = 0, c = 0;
    for (int i = 0; i < m; i++) {
        int num = scan();
        a += n - arr[num];
        b += arr[num - 1];
        c += arr[num] - arr[num - 1];
    }

    printf("%ld %ld %ld", a, b, c);
}
