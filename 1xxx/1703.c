#include <stdio.h>

int main(void)
{
    int n;
    while (scanf("%d", &n), n > 0) {
        int ans = 1;
        for (int i = 0; i < n; i++) {
            int a, b;
            scanf("%d %d", &a, &b);
            ans = a * ans - b;
        }

        printf("%d\n", ans);
    }
}
