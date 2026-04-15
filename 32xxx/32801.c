#include <stdio.h>

int gcd(int a, int b)
{
    while (b) {
        int c = a % b;
        a = b;
        b = c;
    }
    return a;
}

int main(void)
{
    int n, a, b;
    scanf("%d %d %d", &n, &a, &b);

    int g = gcd(a, b);
    long lcm = (long)a / g * b;

    int c = n / lcm;
    a = n / a - c;
    b = n / b - c;

    printf("%d %d %d", a, b, c);
}
