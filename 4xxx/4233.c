#include <stdbool.h>
#include <stdio.h>

bool is_prime(int num)
{
    if (num < 2)
        return false;

    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
            return false;

    return true;
}

long pow(long base, long exp, long mod)
{
    long mul = 1;

    while (exp > 0) {
        if (exp & 1) {
            mul *= base;
            mul %= mod;
        }

        base *= base;
        base %= mod;
        exp /= 2;
    }

    return mul;
}

int main(void)
{
    int M, N;
    while (scanf("%d %d", &M, &N), M)
        puts(is_prime(M) || pow(N, M, M) != N ? "no" : "yes");
}
