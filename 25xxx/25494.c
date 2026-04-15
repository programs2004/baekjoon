#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        b = b < c ? b : c;
        printf("%d\n", a < b ? a : b);
    }
}
