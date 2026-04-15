#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &n);

        int sum = (n > 1);
        for (int j = 2; j * j <= n; j++) {
            if (n % j)
                continue;

            sum += j;

            if (n / j != j)
                sum += n / j;
        }

        if (n != 1 && sum == n)
            printf("%d is a perfect number.\n\n", n);
        else if (sum < n)
            printf("%d is a deficient number.\n\n", n);
        else
            printf("%d is an abundant number.\n\n", n);
    }
}
