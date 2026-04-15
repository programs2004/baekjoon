#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n > 4) {
        printf("V");
        n -= 5;
    }

    while (n--)
        printf("I");
}
