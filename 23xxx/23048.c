#include <stdio.h>

int arr[500001];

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
    arr[1] = 1;

    int N, K = 1;
    scanf("%d", &N);

    for (int i = 2; i <= N; i++) {
        if (arr[i])
            continue;
        arr[i] = ++K;

        for (int j = i * 2; j <= N; j += i)
            if (!arr[j])
                arr[j] = K;
    }

    printf("%d\n", K);
    for (int i = 1; i <= N; i++)
        write(arr[i]);
}
