#include <stdio.h>

int main(void)
{
    int n;
    while (scanf("%d", &n), n > 0) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            int num;
            scanf("%d", &num);
            sum += num;
        }

        printf("Mary won %d times and John won %d times\n", n - sum, sum);
    }
}
