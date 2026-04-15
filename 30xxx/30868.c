#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &n);

        for (int j = 0; j < n / 5; j++)
            printf("++++ ");
        for (int j = 0; j < n % 5; j++)
            printf("|");
        puts("");
    }
}
