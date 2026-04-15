#include <ctype.h>
#include <stdio.h>

int arr[1000001];
int map[1000001];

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

    for (int i = 1; i <= n; i++) {
        if (arr[i] > arr[i - 1] + 1) {
            puts("-1");
            return 0;
        }
    }

    int cur = 0;
    for (int i = 1; i <= n; i++) {
        if (arr[i - 1] < arr[i]) {
            map[arr[i - 1]] = cur;
            cur = 0;
        } else if (arr[i - 1] > arr[i]) {
            cur = map[arr[i]];
        }
        printf("%d ", ++cur);
    }
}
