#include <stdio.h>
#include <stdlib.h>

int ipow(int a, int n)
{
    int mul = 1;
    for (int i = 0; i < n; i++)
        mul *= a;

    return mul;
}

int main(void)
{
    int m, n;
    while (scanf("%d %d", &m, &n), m > 0) {
        int ans = 1;
        int min = 1e6;

        for (int i = 1; ipow(i, n) <= 2e6; i++) {
            int cur = abs(ipow(i, n) - m);
            if (min > cur) {
                min = cur;
                ans = i;
            }
        }

        printf("%d\n", ans);
    }
}
