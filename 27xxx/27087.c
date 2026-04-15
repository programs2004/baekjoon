#include <stdio.h>

int main(void)
{
    int T;
    scanf("%d", &T);

    while (T--) {
        int a, b, c, p;
        scanf("%d %d %d %d", &a, &b, &c, &p);
        printf("%d\n", !(a % p) + !(b % p) + !(c % p) > 1);
    }
}
