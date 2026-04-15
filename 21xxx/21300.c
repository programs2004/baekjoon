#include <stdio.h>

int main(void)
{
    int sum = 0;
    for (int i = 0; i < 6; i++) {
        int num;
        scanf("%d", &num);
        sum += num;
    }
    printf("%d", sum * 5);
}
