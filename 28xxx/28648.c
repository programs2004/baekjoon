#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int min = 200;
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        int num = a + b;
        if (min > num)
            min = num;
    }

    printf("%d", min);
}
