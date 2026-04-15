#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    if (n < 4) {
        puts("0");
        return 0;
    }

    long m = n - 1;
    printf("%ld", m * (m - 1) * (m - 2) / 6);
}
