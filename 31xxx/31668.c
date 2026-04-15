#include <stdio.h>

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);
    printf("%d", (m + n - 1) / n * k);
}
