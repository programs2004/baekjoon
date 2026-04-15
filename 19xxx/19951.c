#include <ctype.h>
#include <stdio.h>

int arr[100001];

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    int n = scan();
    int m = scan();

    for (int i = 1; i <= n; i++)
        arr[i] = scan();
    for (int i = n; i >= 1; i--)
        arr[i] -= arr[i - 1];

    while (m--) {
        int s = scan();
        int e = scan();
        int k = scan();

        arr[s] += k;
        arr[e + 1] -= k;
    }

    for (int i = 1; i <= n; i++) {
        arr[i] += arr[i - 1];
        printf("%d ", arr[i]);
    }
}
