#include <ctype.h>
#include <stdio.h>

int dp[2000];
int arr[2000][2000];

int abs(int n)
{
    return n < 0 ? -n : n;
}

int max(int a, int b)
{
    return a > b ? a : b;
}

int scan(void)
{
    int c;
    while (isspace(c = getchar_unlocked()))
        ;
    return c;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++) {
        int c = scan();
        for (int j = 0; j < m; j++) {
            int num = scan() & 1;
            dp[j] += arr[i][j] = (c != 'R' ? -num : num);
        }
    }

    int idx = 0;
    int min = 1e9;

    for (int i = 0; i < n; i++) {
        int sum = 0;
        int num = 0;

        for (int j = 0; j < m; j++) {
            sum += dp[j] - arr[i][j];
            num = max(abs(sum), num);
        }

        if (num < min) {
            min = num;
            idx = i + 1;
        }
    }

    printf("%d %d", idx, min);
}
