#include <ctype.h>
#include <stdio.h>

int arr[1000001];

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
        arr[i] = scan();

    int a = 0, b = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[i + 1])
            a = !a ? i : 1e6;
        if (arr[i] < arr[i + 1])
            b = !b ? i : 1e6;
    }

    if (a > 0 && arr[n] > arr[1])
        a = 1e6;
    if (b > 0 && arr[n] < arr[1])
        b = 1e6;

    int m = a < b ? a : b;
    printf("%d", m < 1e6 ? m : -1);
}
