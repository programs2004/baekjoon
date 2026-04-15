#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int ans = 1;
    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        if (ans == a)
            ans = b;
        else if (ans == b)
            ans = a;
    }

    printf("%d", ans);
}
