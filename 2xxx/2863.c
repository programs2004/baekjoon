#include <stdio.h>

int main(void)
{
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    double arr[4];
    arr[0] = (double)a / c + (double)b / d;
    arr[1] = (double)c / d + (double)a / b;
    arr[2] = (double)d / b + (double)c / a;
    arr[3] = (double)b / a + (double)d / c;

    int max = 0;
    for (int i = 1; i < 4; i++)
        if (arr[i] > arr[max])
            max = i;

    printf("%d", max);
}
