#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int sum = n, max = n;
    for (int i = 0; i < m; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        sum += a - b;
        if (sum < 0) {
            max = 0;
            break;
        }

        max = max > sum ? max : sum;
    }

    printf("%d", max);
}
