#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    long sum = 0;
    for (long i = 2; i * i <= N; i++) {
        int j = N / i;
        sum += (j - i) * i;
        sum += (j + i) * (j - i + 1) / 2;
        sum %= 1000000;
    }

    printf("%ld", sum);
}
