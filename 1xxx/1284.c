#include <stdio.h>

int main(void)
{
    int n;
    while (scanf("%d", &n), n > 0) {
        int sum = 2;
        while (n > 0) {
            if (n % 10 == 1)
                sum += 2;
            else if (n % 10 == 0)
                sum += 4;
            else
                sum += 3;

            sum++;
            n /= 10;
        }

        printf("%d\n", sum - 1);
    }
}
