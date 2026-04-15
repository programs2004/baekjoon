#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a, b;
        scanf("%d %d", &a, &b);
        printf("%d %d\n", a, b);
        printf("%d\n", b + (a - 1) * (b - 2));
    }
}
