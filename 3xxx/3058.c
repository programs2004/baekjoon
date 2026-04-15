#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int sum = 0;
        int min = 101;

        for (int i = 0; i < 7; i++) {
            int num;
            scanf("%d", &num);

            if (num % 2 == 0) {
                sum += num;
                min = min < num ? min : num;
            }
        }

        printf("%d %d\n", sum, min);
    }
}
