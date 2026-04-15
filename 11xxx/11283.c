#include <stdio.h>

int main(void)
{
    char str[3];
    scanf("%s", str);

    int num = ((str[0] & 0x0F) << 12 | (str[1] & 0x3F) << 6 | str[2] & 0x3F) - 0xAC00;

    int a = num / 588;
    int b = (num % 588) / 28;
    int c = num % 28;
    printf("%d", a * 588 + b * 28 + c + 1);
}
