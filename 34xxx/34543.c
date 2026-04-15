#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int sum = m * 10;
    if (m >= 3)
        sum += 20;

    if (m == 5)
        sum += 50;

    if (n > 1000)
        sum -= 15;

    printf("%d", sum > 0 ? sum : 0);
}
