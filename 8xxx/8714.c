#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int a = 0, b = 0;
    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        a += !num;
        b += num;
    }

    printf("%d", a < b ? a : b);
}
