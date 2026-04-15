#include <ctype.h>
#include <stdio.h>

int arr[1000001];

int read(void)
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
    int N = read();

    int cnt = 0;
    for (int i = 0; i <= N; i++) {
        arr[i] = read();
        if (arr[i] == 1)
            cnt++;
    }

    int M = read();
    for (int i = 0; i <= N - M; i++) {
        int cur = cnt;
        if (!arr[i])
            continue;

        cur -= (arr[i] == 1) - (arr[i] == 2);
        cur -= (arr[i + M] == 1) - !arr[i + M];

        if (!cur) {
            puts("YES");
            printf("%d %d", i, i + M);
            return 0;
        }
    }

    puts("NO");
}
