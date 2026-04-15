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
    for (int i = 0; i < n; i++) {
        arr[scan()]++;
        arr[scan() + 1]--;
    }

    for (int i = 1; i <= 1e6; i++)
        arr[i] += arr[i - 1];

    int m = scan();
    while (m--)
        printf("%d\n", arr[scan()]);
}
