#include <stdio.h>

int main(void)
{
    for (int i = 0; i < 3; i++) {
        int num, sum = 0;
        for (int j = 0; j < 4; j++) {
            scanf("%d", &num);
            sum += num;
        }

        printf("%c\n", "DCBAE"[sum]);
    }
}
