#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int sum = 1;
    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);
        sum += num - 1;
    }

    printf("%d", sum);
}
