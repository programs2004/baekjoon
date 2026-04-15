#include <stdio.h>

int main(void)
{
    int n;
    while (scanf("%d", &n), n > 0) {
        int sum = 0, prev = 0;
        for (int i = 0; i < n; i++) {
            int a, b;
            scanf("%d %d", &a, &b);

            sum += a * (b - prev);
            prev = b;
        }

        printf("%d miles\n", sum);
    }
}
