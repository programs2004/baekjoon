#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    long num = 1;
    for (int i = 1; i <= N; i++) {
        num *= i;

        while (num % 10 == 0)
            num /= 10;
        num %= 100000000;
    }

    printf("%ld", num % 10);
}
