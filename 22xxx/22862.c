#include <ctype.h>
#include <stdio.h>

int arr[1000000];

int max(int a, int b)
{
    return a > b ? a : b;
}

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
    int n = scan(), m = scan();
    for (int i = 0; i < n; i++)
        arr[i] = scan() & 1;

    int cnt = 0, sum = 0;
    for (int s = 0, e = 0; e < n;) {
        if (!arr[e] || sum < m)
            sum += arr[e++];
        else
            sum -= arr[s++];

        cnt = max(cnt, e - s - sum);
    }

    printf("%d", cnt);
}
