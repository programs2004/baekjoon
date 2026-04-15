#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    while (m--) {
        scanf("%d", &n);

        long a = 0, b = 0;
        while (n--) {
            int num;
            scanf("%d", &num);

            if (num & 1)
                a += num;
            else
                b += num;
        }

        if (a > b)
            puts("ODD");
        else if (a < b)
            puts("EVEN");
        else
            puts("TIE");
    }
}
