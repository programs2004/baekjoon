#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 1; i <= m; i++) {
        if (m % i)
            continue;

        for (int j = 1; j <= n; j++) {
            if (n % j)
                continue;

            printf("%d %d\n", i, j);
        }
    }
}
