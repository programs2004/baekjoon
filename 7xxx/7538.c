#include <stdio.h>

int main(void)
{
    int T;
    scanf("%d", &T);

    for (int i = 1; i <= T; i++) {
        int a, b, c, d;
        scanf("%d %d %d %d", &a, &b, &c, &d);
        printf("Scenario #%d:\n%d\n\n", i, (a + b + c + d) & 1);
    }
}
