#include <stdio.h>

int main(void)
{
    char c;
    while ((c = getchar()) != '\n')
        ;
    while ((c = getchar()) != '\n')
        putchar(c);
}
