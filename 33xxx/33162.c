#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int a = (n + 1) / 2;
    int b = n / 2;
    printf("%d", a * 3 - b * 2);
}
