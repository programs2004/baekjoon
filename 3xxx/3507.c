#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sum = 0;
    for (int a = 0; a < 100; a++)
        for (int b = 0; b < 100; b++)
            sum += a + b == n;

    printf("%d", sum);
}
