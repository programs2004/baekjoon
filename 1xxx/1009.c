#include <stdio.h>

int pow(int a, int b)
{
    int mul = 1;
    while (b > 0) {
        if (b & 1)
            mul = (mul * a) % 10;
        a = (a * a) % 10;
        b /= 2;
    }
    return mul;
}

int main(void)
{
    int T;
    scanf("%d", &T);

    for (int i = 0; i < T; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        printf("%d\n", pow(a, b) ?: 10);
    }
}
