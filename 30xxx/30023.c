#include <ctype.h>
#include <stdio.h>

int arr[100000];

int min(int a, int b)
{
    return a < b ? a : b;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;
    return c;
}

int count(int m, int n)
{
    int a = arr[0];
    int b = arr[1];
    int c = arr[2];

    int sum = 0;
    for (int i = 0; i < n - 2; i++) {
        int num = (m - a + 3) % 3;
        sum += num;

        a = (num + b) % 3;
        b = (num + c) % 3;
        c = arr[i + 3];
    }

    if (a != m || b != m)
        return 1e6;
    return sum;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int c = scan();
        if (c == 'R')
            arr[i] = 0;
        if (c == 'G')
            arr[i] = 1;
        if (c == 'B')
            arr[i] = 2;
    }

    int ans = count(0, n);
    ans = min(ans, count(1, n));
    ans = min(ans, count(2, n));

    printf("%d", ans < 1e6 ? ans : -1);
}
