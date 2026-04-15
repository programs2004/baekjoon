#include <stdio.h>

int main(void)
{
    int m, n = 0;
    scanf("%d", &m);

    for (int i = 1; i <= 9; i++) {
        n = n * 10 + i;
        if (n == m) {
            printf("%d", i);
            return 0;
        }
    }

    puts("-1");
}
