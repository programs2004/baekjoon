#include <ctype.h>
#include <stdio.h>
#include <string.h>

int A[1000001];
int B[1000001];
int dp[1000001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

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
    int M = read();

    for (int i = 1; i <= N; i++)
        A[i] = A[i - 1] + read();
    for (int i = 1; i <= M; i++)
        B[i] = B[i - 1] + read();

    memset(dp, 0x80, sizeof(dp));

    for (int i = 1; i <= N; i++) {
        int j = i - A[i];
        dp[j] = max(dp[j], A[N] - A[i]);
    }

    int len = 0;
    for (int i = 1; i <= M; i++) {
        int j = i - B[i];
        len = max(len, min(dp[j], B[M] - B[i]) + j);
    }

    printf("%d", len);
}
