#include <ctype.h>
#include <stdio.h>

#define MOD 1000000007

int dp[4000001];

int mul(int a, int b)
{
    return (long)a * b % MOD;
}

int pow(int a, int b)
{
    int c = 1;
    while (b > 0) {
        if (b & 1)
            c = mul(c, a);
        a = mul(a, a);
        b /= 2;
    }
    return c;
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

void write(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked('\n');
        return;
    }

    while (num) {
        len++;
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    while (rev) {
        putchar_unlocked(rev % 10 + '0');
        len--;
        rev /= 10;
    }

    while (len--)
        putchar_unlocked('0');
    putchar_unlocked('\n');
}

int main(void)
{
    dp[0] = 1;
    for (int i = 1; i <= 4e6; i++)
        dp[i] = mul(i, dp[i - 1]);

    int T = read();
    while (T--) {
        int N = read();
        int K = read();
        write(mul(dp[N], pow(mul(dp[K], dp[N - K]), MOD - 2)));
    }
}
