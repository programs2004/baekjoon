#include <stdio.h>

int main(void)
{
    int n, x, y;
    scanf("%d %d %d", &n, &x, &y);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int a, b, c, d;
        scanf("%d %d %d %d", &a, &b, &c, &d);

        sum |= (a <= x && x <= c && b <= y && y <= d);
    }

    printf(sum ? "Yes" : "No");
}
