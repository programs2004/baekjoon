#include <ctype.h>
#include <stdio.h>

int arr[100000];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int count(int n, long a, long d)
{
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        long num = a + d * i;
        if (arr[i] != num)
            cnt++;
        if (abs(arr[i] - num) > 1)
            return 1e6;
    }
    return cnt;
}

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
    for (int i = 0; i < n; i++)
        arr[i] = scan();

    int ans = 1e6;
    for (int i = 0; i < 9; i++) {
        int a = arr[0] + i / 3 - 1;
        int b = arr[1] + i % 3 - 1;
        ans = min(ans, count(n, a, b - a));
    }

    printf("%d", ans < 1e6 ? ans : -1);
}
