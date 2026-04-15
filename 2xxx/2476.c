#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int max = 0;
    for (int i = 0; i < n; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        int num;
        if (a == b && b == c)
            num = 10000 + a * 1000;
        else if (a == b || b == c || a == c) {
            int same = (a == b) ? a : (b == c) ? b : c;
            num = 1000 + same * 100;
        } else {
            int max = a > b ? (a > c ? a : c) : (b > c ? b : c);
            num = max * 100;
        }

        max = max > num ? max : num;
    }

    printf("%d", max);
}
