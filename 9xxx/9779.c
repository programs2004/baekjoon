#include <regex.h>
#include <stdio.h>

char str[21];

int main(void)
{
    regex_t state;
    regcomp(&state, "^da+dd?(i|y)$", REG_EXTENDED);
    while (~scanf("%s", str))
        puts(regexec(&state, str, 0, NULL, 0) ? "Cooing" : "She called me!!!");
}
