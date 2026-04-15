#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);

        if (x - 1 <= m - x) {
            printf("1 ");
        } else {
            printf("%d ", m);
        }
    }
}
