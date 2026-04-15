#include <stdbool.h>
#include <stdio.h>

bool check(long n, long m)
{
    while (n > 0) {
        int t = n % 10;
        if (t != 0 && m % t != 0)
            return false;

        n /= 10;
    }

    return true;
}

long solve(long n)
{
    for (int i = 1; i != 0; i *= 10)
        for (int j = 0; j < i; j++)
            if (check(n, n * i + j))
                return n * i + j;
}

int main(void)
{
    long N;
    scanf("%ld", &N);
    printf("%ld", solve(N));
}
