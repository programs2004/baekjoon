#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    int ans = 0;
    while (a >= 2 && b >= 1 && a + b - c >= 3) {
        ans++;
        a -= 2;
        b -= 1;
    }

    printf("%d", ans);
}
