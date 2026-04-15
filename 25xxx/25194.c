#include <ctype.h>
#include <stdio.h>

int arr[2][8];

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
    arr[0][0] = 1;
    int n = scan();

    for (int i = 0; i < n; i++) {
        int num = scan();
        for (int j = 0; j < 7; j++) {
            arr[i + 1 & 1][j] |= arr[i & 1][j];
            arr[i + 1 & 1][(num + j) % 7] |= arr[i & 1][j];
        }
    }

    puts(arr[n & 1][4] ? "YES" : "NO");
}
