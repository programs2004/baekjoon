#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int n;
        scanf("%d", &n);

        long sum = 0;
        for (long k = 1; k <= n; k++)
            sum += k * (k + 1) * (k + 2) / 2;

        printf("%ld\n", sum);
    }
}
