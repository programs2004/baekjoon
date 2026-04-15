#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 15 == 0)
            printf("DeadMan");
        else if (i % 3 == 0)
            printf("Dead");
        else if (i % 5 == 0)
            printf("Man");
        else
            printf("%d", i);

        if (i % 3 && i % 5)
            printf(" ");
        else
            printf("\n");
    }
}
