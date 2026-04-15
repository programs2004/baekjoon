#include <stdio.h>
#include <string.h>

char str[501];

int main(void)
{
    while (gets(str), strcmp(str, "END")) {
        for (int i = strlen(str) - 1; i >= 0; i--) {
            putchar(str[i]);
        }
        puts("");
    }
}
