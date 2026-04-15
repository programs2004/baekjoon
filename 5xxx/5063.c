#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (a < b - c)
            puts("advertise");
        else if (a > b - c)
            puts("do not advertise");
        else
            puts("does not matter");
    }
}
