#include <ctype.h>
#include <stdio.h>

int arr[1002][1002];
int sum[1002][1002];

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

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            arr[i][j] = read();

    int M = read();

    while (M--) {
        int x1 = read();
        int y1 = read();
        int x2 = read() + 1;
        int y2 = read() + 1;

        sum[y1][x1]++;
        sum[y1][x2]--;
        sum[y2][x1]--;
        sum[y2][x2]++;
    }

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            sum[i][j] += sum[i][j - 1];

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            sum[i][j] += sum[i - 1][j];

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            putchar_unlocked("01"[arr[i][j] + sum[i][j] & 1]);
            putchar_unlocked(' ');
        }
        putchar_unlocked('\n');
    }
}
