#include <stdio.h>

int main(void)
{
    int n;
    while (scanf("%d", &n), n > 0) {
        int sum = (n > 1);
        for (int i = 2; i * i <= n; i++) {
            if (n % i)
                continue;

            sum += i;

            if (i != n / i)
                sum += n / i;
        }

        if (sum == n)
            printf("%d PERFECT\n", n);
        else if (sum > n)
            printf("%d ABUNDANT\n", n);
        else
            printf("%d DEFICIENT\n", n);
    }
}
