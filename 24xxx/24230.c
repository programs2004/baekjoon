#include <ctype.h>
#include <stdio.h>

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
        arr[i] = scan();

    int cnt = !!arr[1];
    for (int i = 0; i < n - 1; i++) {
        int u = scan();
        int v = scan();
        if (arr[u] != arr[v])
            cnt++;
    }

    printf("%d", cnt);
}
