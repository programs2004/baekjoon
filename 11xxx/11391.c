#include <stdio.h>

void write(int num)
{
    int len = 0;
    int rev = 0;

    if (num == 0) {
        putchar_unlocked('0');
        putchar_unlocked(' ');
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
    putchar_unlocked(' ');
}

int main(void)
{
    int N, K;
    scanf("%d %d", &N, &K);

    K = 1 << (N - K - 1);
    N = 1 << N;

    for (int i = 0; i < N / 2; i++) {
        write(i);
        write(N - i - 1);
        if ((i + 1) % K == 0)
            putchar_unlocked('\n');
    }
}
