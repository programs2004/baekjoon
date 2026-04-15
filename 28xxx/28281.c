#include <stdio.h>

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    int a, b;
    scanf("%d", &a);

    int min = 1e6;
    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &b);
        min = min < a + b ? min : a + b;
        a = b;
    }

    printf("%d", min * m);
}
