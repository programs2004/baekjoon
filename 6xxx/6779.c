#include <stdio.h>

long f(long m, long n)
{
    return -6 * n * n * n * n + m * n * n * n + 2 * n * n + n;
}

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 1; i <= n; i++) {
        if (f(m, i) <= 0) {
            printf("The balloon first touches ground at hour: %d", i);
            return 0;
        }
    }

    puts("The balloon does not touch ground in the given time.");
}
