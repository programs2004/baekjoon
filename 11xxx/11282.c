#include <stdio.h>

char str[3];

int main(void)
{
    int n;
    scanf("%d", &n);

    n += 3071;
    str[0] = n / 4096 + 234;
    str[1] = n / 64 % 64 + 128;
    str[2] = n % 64 + 128;

    printf("%s", str);
}
