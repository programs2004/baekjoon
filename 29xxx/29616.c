#include <stdio.h>

int A[100];
int B[100];

int max(int a, int b)
{
    return a > b ? a : b;
}

int gcd(int a, int b)
{
    return b ? gcd(b, a % b) : a;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int ga = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &A[i]);
        ga = gcd(ga, A[i]);
    }

    int gb = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &B[i]);
        gb = gcd(gb, B[i]);
    }

    long a = 0, b = 0, c = 0;
    for (int i = 0; i < n; i++) {
        A[i] /= ga, a += A[i];
        B[i] /= gb, b += B[i];
        if (B[i] > 0)
            c = max(c, (A[i] - 1) / B[i] + 1);
    }

    printf("%ld %ld", a, b * c);
}
