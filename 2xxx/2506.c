#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int cur = 0;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        if (num == 1) {
            cur++;
            sum += cur;
        } else {
            cur = 0;
        }
    }

    printf("%d", sum);
}
