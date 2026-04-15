#include <stdio.h>

int main(void)
{
    int sum = 0;
    int max = 0;

    for (int i = 0; i < 10; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        sum -= a - b;
        max = max > sum ? max : sum;
    }

    printf("%d", max);
}
