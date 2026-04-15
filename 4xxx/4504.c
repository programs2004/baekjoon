#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int num;
    while (scanf("%d", &num) && num > 0) {
        if (num % n == 0)
            printf("%d is a multiple of %d.\n", num, n);
        else
            printf("%d is NOT a multiple of %d.\n", num, n);
    }
}
