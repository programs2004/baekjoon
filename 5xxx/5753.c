#include <stdio.h>

int main(void)
{
    int m, n;
    while (scanf("%d %d", &m, &n), m > 0) {
        int mul = (1 << m) - 1;
        for (int d = 0; d < n; d++) {
            int sum = 0;
            for (int i = 0; i < m; i++) {
                int num;
                scanf("%d", &num);
                sum |= num << i;
            }
            mul &= sum;
        }
        puts(mul ? "yes" : "no");
    }
}
