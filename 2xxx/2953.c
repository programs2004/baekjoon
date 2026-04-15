#include <stdio.h>

int main(void)
{
    int max = 0;
    int idx = 0;

    for (int i = 1; i <= 5; i++) {
        int sum = 0;
        for (int j = 0; j < 4; j++) {
            int num;
            scanf("%d", &num);
            sum += num;
        }

        if (sum > max) {
            idx = i;
            max = sum;
        }
    }

    printf("%d %d", idx, max);
}
