#include <stdio.h>
#define MOD 1000000007

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int sum = 0, mul = 1;
    for (int i = 1; i <= m; i++) {
        if (n <= i)
            sum = (sum + mul) % MOD;
        if (!(i & 1))
            mul = (mul * 26L) % MOD;
    }

    printf("%c\n%d", m < 2 && n < 2 || n == 2 ? 'H' : 'A', sum);
}
