#include <math.h>
#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int min = n;
    if (m >= 5)
        min = fmin(min, n - 500);
    if (m >= 10)
        min = fmin(min, n * 9 / 10);
    if (m >= 15)
        min = fmin(min, n - 2000);
    if (m >= 20)
        min = fmin(min, n * 3 / 4);

    printf("%d", min > 0 ? min : 0);
}
