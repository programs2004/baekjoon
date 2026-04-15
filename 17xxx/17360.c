#include <stdio.h>

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    if (n == k)
        n = (n + 1) / 2;
    else if (n > k && k > 1)
        n = k & 1 ? 2 : 1;

    long mul = 1;
    while (n--) {
        mul *= m;
        mul %= 1000000007;
    }

    printf("%ld", mul);
}
