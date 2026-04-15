#include <stdio.h>

int main(void)
{
    int n, a, b;
    scanf("%d %d", &n, &a);

    for (int i = 1; i < n; i++) {
        int num;
        scanf("%d", &num);
        if (num == n)
            b = i;
    }

    printf("%d %d", __builtin_ctz(n - a), __builtin_ctz(b));
}
