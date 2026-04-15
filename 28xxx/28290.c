#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[9];
    scanf("%s", str);

    if (!strcmp(str, "fdsajkl;") || !strcmp(str, "jkl;fdsa"))
        puts("in-out");
    else if (!strcmp(str, "asdf;lkj") || !strcmp(str, ";lkjasdf"))
        puts("out-in");
    else if (!strcmp(str, "asdfjkl;"))
        puts("stairs");
    else if (!strcmp(str, ";lkjfdsa"))
        puts("reverse");
    else
        puts("molu");
}
