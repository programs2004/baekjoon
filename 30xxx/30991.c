#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    long a = 0, b = 0, c = 1;
    for (int i = 1; i <= n; i++) {
        long x = a - c;
        long y = b + c;
        c += (a - b) * 2;
        a = x, b = y;
    }

    printf("%ld", a + b + c);
}
