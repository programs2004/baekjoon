#include <stdio.h>

int main(void)
{
    int n;
    while (scanf("%d", &n), n > 0) {
        printf("%d\n", n * (n + 1) * (n * 2 + 1) / 6);
    }
}
