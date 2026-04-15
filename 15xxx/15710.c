#include <stdio.h>

int pow(long a, long b)
{
    int c = 1;
    while (b > 0) {
        if (b & 1)
            c = (a * c) % 1000000007;
        a = (a * a) % 1000000007;
        b /= 2;
    }
    return c;
}

int main(void)
{
    int a, b, n;
    scanf("%d %d %d", &a, &b, &n);
    printf("%d", pow(1L << 31, n - 1));
}
