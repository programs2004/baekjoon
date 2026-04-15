#include <stdio.h>

long factorial(int n)
{
    long res = 1;
    for (int i = 1; i <= n; i++)
        res *= i;
    return res;
}

int main(void)
{
    int N, A, B, C;
    scanf("%d %d %d %d", &N, &A, &B, &C);

    printf("%ld", factorial(N) / (factorial(A) * factorial(B) * factorial(C)));
}
