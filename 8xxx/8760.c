#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a, b;
        scanf("%d %d", &b, &a);
        printf("%d\n", a * b / 2);
    }
}
