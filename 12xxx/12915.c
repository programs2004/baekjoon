#include <stdio.h>

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int a, b, c, d, e;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    int ans = 0;
    for (int i = 0; i <= b; i++) {
        int num = max(min((e + d - c - b + i) / 2, d), 0);
        ans = max(ans, min(a + i, min(b + c + num - i, d + e - num)));
    }

    printf("%d", ans);
}
