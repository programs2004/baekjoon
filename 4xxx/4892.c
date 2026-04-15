#include <stdio.h>

int main(void)
{
    int n;
    for (int i = 1; scanf("%d", &n), n > 0; i++)
        printf("%d. %s %d\n", i, n & 1 ? "odd" : "even", n / 2);
}
