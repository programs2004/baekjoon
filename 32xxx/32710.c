#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int ans = 0;
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            if (i * j == n) {
                ans = 1;
                break;
            }
        }
    }

    printf("%d", ans);
}
