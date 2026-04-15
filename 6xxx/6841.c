#include <stdio.h>
#include <string.h>

char str[101];

int main(void)
{
    while (~scanf("%s", str)) {
        if (!strcmp(str, "CU"))
            puts("see you");
        else if (!strcmp(str, ":-)"))
            puts("I’m happy");
        else if (!strcmp(str, ":-("))
            puts("I’m unhappy");
        else if (!strcmp(str, ";-)"))
            puts("wink");
        else if (!strcmp(str, ":-P"))
            puts("stick out my tongue");
        else if (!strcmp(str, "(~.~)"))
            puts("sleepy");
        else if (!strcmp(str, "TA"))
            puts("totally awesome");
        else if (!strcmp(str, "CCC"))
            puts("Canadian Computing Competition");
        else if (!strcmp(str, "CUZ"))
            puts("because");
        else if (!strcmp(str, "TY"))
            puts("thank-you");
        else if (!strcmp(str, "YW"))
            puts("you’re welcome");
        else if (!strcmp(str, "TTYL"))
            puts("talk to you later");
        else
            puts(str);
    }
}
