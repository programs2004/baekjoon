#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[10000];
    while (gets(str)) {
        int j = 0;
        for (int i = 0; str[i]; i++) {
            if (!strncmp(str + i, "iiing", 5)) {
                str[j++] = 't';
                str[j++] = 'h';
                i += 4;
            } else {
                str[j++] = str[i];
            }
        }

        str[j] = '\0';
        puts(str);
    }
}
