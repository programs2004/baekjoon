#include <stdio.h>

int main(void)
{
    int h1, m1, s1, h2, m2, s2;
    scanf("%d:%d:%d", &h1, &m1, &s1);
    scanf("%d:%d:%d", &h2, &m2, &s2);

    int a = h1 * 3600 + m1 * 60 + s1;
    int b = h2 * 3600 + m2 * 60 + s2;

    int num;
    if (b > a)
        num = b - a;
    else if (b == a)
        num = 86400;
    else
        num = 86400 - a + b;

    int h = num / 3600;
    num %= 3600;

    int m = num / 60;
    int s = num % 60;

    printf("%02d:%02d:%02d", h, m, s);
}
