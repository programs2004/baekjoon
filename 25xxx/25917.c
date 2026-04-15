#include <stdio.h>
#define MOD 998244353

int main(void)
{
    int r, c;
    scanf("%d %d", &r, &c);

    long mul = 1;
    for (int i = r + 1; i <= r * c; i++)
        mul = (mul * i) % MOD;

    printf("%ld", mul);
}
