#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    int a = 1, b = 3;
    for (int i = 0; i < N / 2; i++) {
        b = b * 4 - a;
        a = (a + b) / 4;
    }

    printf("%d", N & 1 ? 0 : a);
}
