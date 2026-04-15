#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    if (n == 0) {
        printf("1");
        return 0;
    }

    if (n == 1) {
        printf("0");
        return 0;
    }

    if (n % 2 == 1) {
        printf("4");
        n--;
    }

    while (n > 0) {
        printf("8");
        n -= 2;
    }
}
