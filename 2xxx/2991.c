#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    for (int i = 0; i < 3; i++) {
        int num;
        scanf("%d", &num);

        int sum = 0;
        sum += (num - 1) % (a + b) + 1 <= a;
        sum += (num - 1) % (c + d) + 1 <= c;

        printf("%d\n", sum);
    }
}
