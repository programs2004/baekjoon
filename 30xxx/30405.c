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

int median(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
        sum += arr[i];

    int cur = 0;
    for (int i = 1; i <= n; i++) {
        cur += arr[i];
        if (cur >= sum / 2)
            return i;
    }

    return -1;
}

int main(void)
{
    int n = scan();
    int m = scan();

    for (int i = 0; i < n; i++) {
        int k = scan();
        for (int j = 0; j < k; j++) {
            int num = scan();
            if (j == 0 || j == k - 1)
                arr[num]++;
        }
    }

    printf("%d", median(m));
}
