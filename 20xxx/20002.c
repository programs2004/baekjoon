#include <ctype.h>
#include <stdio.h>

int arr[301][301];

int sum(int n, int a, int b)
{
    int c = a + n;
    int d = b + n;
    return arr[c][d] - arr[a][d] - arr[c][b] + arr[a][b];
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = getchar_unlocked();
    }

    int num = 0;
    do {
        num *= 10;
        num += c - '0';
    } while (isdigit(c = getchar_unlocked()));

    return sign * num;
}

int main(void)
{
    int n = scan();

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            arr[i][j] = scan() + arr[i][j - 1] + arr[i - 1][j] - arr[i - 1][j - 1];

    int max = -1e9;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= n - i; j++) {
            for (int k = 0; k <= n - i; k++) {
                int num = sum(i, j, k);
                if (max < num)
                    max = num;
            }
        }
    }

    printf("%d", max);
}
