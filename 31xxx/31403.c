#include <stdio.h>

int main(void)
{
    int A, B, C;
    scanf("%d %d %d", &A, &B, &C);

    int n = 1;
    while (n <= B)
        n *= 10;

    printf("%d\n%d", A + B - C, A * n + B - C);
}
