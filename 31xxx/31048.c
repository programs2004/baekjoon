#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &n);

        int mul = 1;
        for (int j = 2; j <= n; j++)
            mul *= j;

        printf("%d\n", mul % 10);
    }
}
