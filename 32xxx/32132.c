#include <stdio.h>
#include <string.h>

char str[51];

int main(void)
{
    int len;
    scanf("%d %s", &len, str);

    while (strstr(str, "PS4") || strstr(str, "PS5")) {
        char *ptr = strstr(str, "PS4");
        ptr = ptr ? ptr : strstr(str, "PS5");
        ptr += 2;

        int idx = ptr - str;
        memmove(ptr, ptr + 1, len - idx);
    }

    puts(str);
}
