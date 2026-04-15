#include <stdio.h>

int arr[2][4] = {0, 1, 3, 2, 0, 2, 1, 3};

void write(int num)
{
    int len = 0;
    int rev = 0;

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
    int N;
    scanf("%d", &N);

    puts("YES");
    for (int i = 0; i < N; i++) {
        int n = i - i % 4 + 1;
        write(n + arr[N % 4 == 3][i & 3]);
    }
}
