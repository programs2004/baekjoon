#include <stdio.h>
#include <string.h>

char str[101];

int main(void)
{
    int n;
    scanf("%d\n", &n);

    while (n--) {
        scanf("%[^\n]\n", str);

        if (!strcmp(str, "Never gonna give you up"))
            continue;
        if (!strcmp(str, "Never gonna let you down"))
            continue;
        if (!strcmp(str, "Never gonna run around and desert you"))
            continue;
        if (!strcmp(str, "Never gonna make you cry"))
            continue;
        if (!strcmp(str, "Never gonna say goodbye"))
            continue;
        if (!strcmp(str, "Never gonna tell a lie and hurt you"))
            continue;
        if (!strcmp(str, "Never gonna stop"))
            continue;

        puts("Yes");
        return 0;
    }

    puts("No");
}
