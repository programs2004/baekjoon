#include <ctype.h>
#include <stdio.h>

int pos[10];
int arr[100001];
int sum[100001];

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
    for (int i = 1; i <= n; i++) {
        sum[i] = sum[i - 1] + scan();
    }

    for (int i = 1; i <= 9; i++)
        pos[i] = -1;

    for (int i = 1; i <= n; i++) {
        int x = sum[i] % 10;
        if (~pos[x]) {
            arr[pos[x] + 1] = i - pos[x];
        }
        pos[x] = i;
    }

    for (int i = 1; i <= n; i++)
        printf("%d ", arr[i] ?: -1);
}
