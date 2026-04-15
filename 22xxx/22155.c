#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        puts((a <= 1 && b <= 2) || (a <= 2 && b <= 1) ? "Yes" : "No");
    }
}
