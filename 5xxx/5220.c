#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);

        a = __builtin_popcount(a);
        puts(a % 2 == b ? "Valid" : "Corrupt");
    }
}
