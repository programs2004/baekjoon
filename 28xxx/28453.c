#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        if (num == 300)
            puts("1");
        else if (num >= 275)
            puts("2");
        else if (num >= 250)
            puts("3");
        else
            puts("4");
    }
}
