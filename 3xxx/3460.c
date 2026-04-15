#include <stdio.h>

int main(void)
{
    int m;
    scanf("%d", &m);

    while (m--) {
        int n;
        scanf("%d", &n);

        int cnt = 0;
        while (n > 0) {
            if (n & 1)
                printf("%d ", cnt);

            cnt++;
            n >>= 1;
        }

        puts("");
    }
}
