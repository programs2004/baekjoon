#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int max = 0;
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        int num = a * b;
        max = max > num ? max : num;
    }

    printf("%d", max);
}
