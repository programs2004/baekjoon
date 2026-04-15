#include <ctype.h>
#include <stdio.h>

int arr[1000001];

int read_int(void)
{
    char c;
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
    int N = read_int();

    for (int i = 1; i <= N; i++)
        arr[i] = read_int();

    int cnt = 0;
    for (int i = 1; i <= N; i++) {
        if (!arr[i])
            continue;

        cnt++;
        while (arr[i]) {
            int tmp = arr[i];
            arr[i] = 0;
            i = tmp;
        }
    }

    printf("%d", cnt - 1);
}
