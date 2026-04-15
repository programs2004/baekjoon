#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        char a[20], b[20];
        scanf("%s %s", a, b);
        printf("Case %d: %s, %s\n", i, b, a);
    }
}
