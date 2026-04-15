#include <stdio.h>

int main(void)
{
    int n, k;
    scanf("%d %d", &n, &k);

    int r = 1, s = 1;
    while (r * s * 9 < k) {
        k -= r++ * s * 9;
        s *= 10;
    }

    s += --k / r;
    k %= r;

    if (n < s) {
        puts("-1");
    } else {
        for (r -= k + 1; r--; s /= 10)
            ;
        printf("%d", s % 10);
    }
}
