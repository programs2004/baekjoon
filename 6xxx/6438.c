#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    scanf("%d\n", &n);

    for (int i = 0; i < n; i++) {
        char str[256];
        gets(str);

        for (int j = strlen(str) - 1; j >= 0; j--)
            putchar(str[j]);

        putchar('\n');
    }
}
