#include <stdio.h>

int main(void)
{
    char str[1001];
    gets(str);

    for (int i = 0; str[i]; i++) {
        if (str[i] != str[i + 1])
            putchar(str[i]);
    }
}
