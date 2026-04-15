#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int ans = 0;
    int min = 1e9;

    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        if (num < min) {
            min = num;
            ans = i;
        }
    }

    printf("%d", ans);
}
