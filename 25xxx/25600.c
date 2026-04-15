#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int max = 0;
    while (n--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        int num = a * (b + c);
        if (a == b + c)
            num *= 2;

        max = max > num ? max : num;
    }

    printf("%d", max);
}
