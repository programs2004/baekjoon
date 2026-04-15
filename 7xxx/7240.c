#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int sum = 0;
    for (int i = 0; i < m; i++) {
        int num;
        scanf("%d", &num);

        sum += num;
        sum -= (i < m - 1 && sum > n);
    }

    printf("%d", sum);
}
