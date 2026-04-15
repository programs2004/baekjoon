#include <ctype.h>
#include <stdio.h>

int arr[500001];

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

    for (int i = 0; i < n - 1; i++) {
        arr[scan()]++;
        arr[scan()]++;
    }

    int sum = 0;
    for (int i = 2; i <= n; i++)
        sum += (arr[i] < 2);

    printf("%f", (double)m / sum);
}
