#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[32];
    scanf("%s", str);

    int len = strlen(str);
    int idx = len % 3;

    for (int i = 0; i < len; i++) {
        putchar(str[i]);
        if (i == len - 1)
            continue;

        if ((i - idx + 1) % 3)
            continue;

        putchar(',');
    }
}
