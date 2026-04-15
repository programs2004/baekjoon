#include <stdio.h>

int gcd(int a, int b)
{
    return b ? gcd(b, a % b) : a;
}

int main(void)
{
    int A, B;
    scanf("%d %d", &A, &B);
    B /= A;

    int m, n;
    for (int i = 1; i * i <= B; i++) {
        if (B % i == 0) {
            if (gcd(i, B / i) == 1) {
                m = i;
                n = B / i;
            }
        }
    }

    printf("%d %d", m * A, n * A);
}
