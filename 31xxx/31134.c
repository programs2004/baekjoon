#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        long num;
        scanf("%ld", &num);
        printf("%ld\n", num * 2 - 1);
    }
}
