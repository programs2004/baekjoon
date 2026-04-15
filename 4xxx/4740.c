#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[81];
    while (gets(str), strncmp(str, "***", 3)) {
        for (int i = strlen(str) - 1; i >= 0; i--)
            printf("%c", str[i]);

        printf("\n");
    }
}
