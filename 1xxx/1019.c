#include <stdio.h>

int cnt[10];

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i *= 10) {
        int m = N / i % 10;
        int n = N / i / 10;

        cnt[0] -= i;
        cnt[m] += N % i + 1;

        for (int j = 0; j < 10; j++)
            cnt[j] += n * i;

        for (int j = 0; j < m; j++)
            cnt[j] += i;
    }

    for (int i = 0; i < 10; i++)
        printf("%d ", cnt[i]);
}
