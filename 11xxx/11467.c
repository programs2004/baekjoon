#include <stdio.h>

void swap(int *x, int *y)
{
    int tmp = *x;
    *x = *y;
    *y = tmp;
}

int main(void)
{
    int B, W;
    scanf("%d %d", &B, &W);

    char a = B < W ? '@' : '.';
    char b = B < W ? '.' : '@';

    if (B > W)
        swap(&B, &W);
    printf("2 %d\n", W * 2);

    for (int i = 0; i < W; i++)
        printf("%c%c", a, b);
    printf("\n");

    for (int i = 0; i < (W - B) * 2 + 1; i++)
        putchar(a);
    putchar(b);

    for (int i = 0; i < B - 1; i++)
        printf("%c%c", a, b);
    printf("\n");
}
