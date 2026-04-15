#include <stdio.h>

int main(void)
{
    int sum = 0;
    int min = 100;

    for (int i = 0; i < 7; i++) {
        int num;
        scanf("%d", &num);

        if (num & 1) {
            sum += num;
            min = min < num ? min : num;
        }
    }

    if (sum == 0)
        printf("-1");
    else
        printf("%d\n%d", sum, min);
}
