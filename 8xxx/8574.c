#include <stdio.h>

int main(void)
{
    long n, k, x, y;
    scanf("%ld %ld %ld %ld", &n, &k, &x, &y);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int xi, yi;
        scanf("%d %d", &xi, &yi);

        long dx = xi - x;
        long dy = yi - y;
        sum += (dx * dx + dy * dy > k * k);
    }

    printf("%d", sum);
}
