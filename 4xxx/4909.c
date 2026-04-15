#include <stdio.h>

int main(void)
{
    while (1) {
        int sum = 0;
        int max = 0, min = 10;

        for (int i = 0; i < 6; i++) {
            int num;
            scanf("%d", &num);

            sum += num;
            max = num > max ? num : max;
            min = num < min ? num : min;
        }

        if (!sum)
            break;

        sum -= max + min;

        if (sum % 4 == 0)
            printf("%d\n", sum / 4);
        else if (sum % 4 == 1)
            printf("%d.25\n", sum / 4);
        else if (sum % 4 == 2)
            printf("%d.5\n", sum / 4);
        else if (sum % 4 == 3)
            printf("%d.75\n", sum / 4);
    }
}
