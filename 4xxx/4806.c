#include <stdio.h>

int main(void)
{
    char str[101];

    int count = 0;
    while (gets(str))
        count++;

    printf("%d", count);
}
