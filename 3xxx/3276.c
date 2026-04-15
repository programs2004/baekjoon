#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    int a = 1, b = 1;
    while (a * b < n)
        a < b ? a++ : b++;

    printf("%d %d", a, b);
}
