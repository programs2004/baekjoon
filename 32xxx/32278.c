#include <stdio.h>

int main(void)
{
    long n;
    scanf("%ld", &n);

    if (n >= -32768 && n <= 32767)
        puts("short");
    else if (n >= -2147483648L && n <= 2147483647L)
        puts("int");
    else
        puts("long long");
}
