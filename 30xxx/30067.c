#include <stdio.h>

int main(void)
{
    int num, sum = 0;
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        sum += num;
    }

    printf("%d", sum / 2);
}
