#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int count = 2;
    while (1) {
        count++;

        int x = m - n;
        if (n < x) {
            printf("%d", count);
            break;
        }

        m = n;
        n = x;
    }
}
