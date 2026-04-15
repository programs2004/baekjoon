#include <stdio.h>

int main(void)
{
    int a, b;
    scanf("%d%d", &a, &b);

    int cnt = 0;
    int sum = a + b;

    while (sum > 0) {
        cnt++;
        sum /= 10;
    }

    printf("%d", cnt);
}
