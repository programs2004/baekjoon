#include <stdio.h>

#define MOD 1000000007

int pow2(long n)
{
    long mul = 1;
    long num = 2;
    while (n > 0) {
        if (n & 1)
            mul = (mul * num) % MOD;
        num = (num * num) % MOD;
        n /= 2;
    }
    return mul;
}

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);
        printf("%d\n", pow2(N - 2));
    }
}
